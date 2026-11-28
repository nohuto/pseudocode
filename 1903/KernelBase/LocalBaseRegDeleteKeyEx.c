/*
 * XREFs of LocalBaseRegDeleteKeyEx @ 0x18000D59C
 * Callers:
 *     RegDeleteKeyExInternalW @ 0x18000D4C0 (RegDeleteKeyExInternalW.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18000D9D0 (Wow64NtOpenKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18008C2BC (IsTermsrvDeleteKeyPresent.c)
 *     BaseRegOpenClassKey @ 0x180102718 (BaseRegOpenClassKey.c)
 *     ExtractClassKey @ 0x180102A7C (ExtractClassKey.c)
 */

ULONG __fastcall LocalBaseRegDeleteKeyEx(HANDLE a1, UNICODE_STRING *a2, __int16 a3, int a4, __int64 a5)
{
  UNICODE_STRING v6; // xmm6
  USHORT Length; // dx
  PWCH Buffer; // r8
  __int64 v10; // rsi
  __int64 v11; // rcx
  int v12; // ebx
  char v13; // al
  HANDLE v14; // rsi
  int v16; // eax
  int v17; // [rsp+30h] [rbp-40h] BYREF
  HANDLE v18; // [rsp+38h] [rbp-38h]
  UNICODE_STRING *v19; // [rsp+40h] [rbp-30h]
  int v20; // [rsp+48h] [rbp-28h]
  __int128 v21; // [rsp+50h] [rbp-20h]
  HANDLE v22; // [rsp+90h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+28h] BYREF

  v22 = a1;
  v6 = *a2;
  Length = a2->Length;
  if ( Length >= 2u )
  {
    Buffer = a2->Buffer;
    if ( Buffer )
    {
      if ( (Length & 1) == 0 && !Buffer[((unsigned __int64)Length >> 1) - 1] && !a4 )
      {
        v10 = a5;
        a2->Length = Length - 2;
        if ( ((unsigned __int8)a1 & 2) != 0
          || (g_RegKrnGlobalState & 2) != 0 && (v16 = ExtractClassKey(&v22, a2, v10), a1 = v22, v16) )
        {
          v12 = BaseRegOpenClassKey(a1, a2, (__int64)&KeyHandle, v10);
          if ( v12 < 0 )
          {
LABEL_13:
            *a2 = v6;
            return RtlNtStatusToDosError(v12);
          }
        }
        else
        {
          v18 = a1;
          v17 = 48;
          v20 = 64;
          v19 = a2;
          v21 = 0LL;
          v12 = Wow64NtOpenKey(&KeyHandle, a3 & 0x300 | 0x10000u, &v17);
        }
        v13 = IsTermsrvDeleteKeyPresent(v11);
        v14 = KeyHandle;
        if ( v13 )
          TermsrvDeleteKey(KeyHandle);
        if ( v12 >= 0 )
        {
          v12 = NtDeleteKey(v14);
          NtClose(v14);
        }
        goto LABEL_13;
      }
    }
  }
  return 87;
}
