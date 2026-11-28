/*
 * XREFs of LocalBaseRegDeleteKeyEx @ 0x18006C39C
 * Callers:
 *     RegDeleteKeyExInternalW @ 0x18006C2C0 (RegDeleteKeyExInternalW.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x1800321C8 (Wow64NtOpenKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180090A5C (IsTermsrvDeleteKeyPresent.c)
 *     BaseRegOpenClassKey @ 0x18010D030 (BaseRegOpenClassKey.c)
 *     ExtractClassKey @ 0x18010D390 (ExtractClassKey.c)
 */

ULONG __fastcall LocalBaseRegDeleteKeyEx(HANDLE a1, UNICODE_STRING *a2, __int16 a3, int a4, __int64 a5)
{
  UNICODE_STRING v6; // xmm6
  unsigned int Length; // edx
  PWCH Buffer; // r8
  void *v10; // rsi
  ACCESS_MASK v11; // edx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  char v16; // al
  HANDLE v17; // rsi
  int v19; // eax
  __int128 v20; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING *v21; // [rsp+40h] [rbp-30h]
  int v22; // [rsp+48h] [rbp-28h]
  __int128 v23; // [rsp+50h] [rbp-20h]
  HANDLE v24; // [rsp+90h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+28h] BYREF

  v24 = a1;
  v6 = *a2;
  Length = a2->Length;
  if ( (unsigned __int16)Length >= 2u )
  {
    Buffer = a2->Buffer;
    if ( Buffer )
    {
      if ( (Length & 1) == 0 && !Buffer[((unsigned __int64)Length >> 1) - 1] && !a4 )
      {
        v10 = (void *)a5;
        a2->Length = Length - 2;
        if ( ((unsigned __int8)a1 & 2) != 0
          || (g_RegKrnGlobalState & 2) != 0 && (v19 = ExtractClassKey(&v24, a2, v10), a1 = v24, v19) )
        {
          v15 = BaseRegOpenClassKey(a1, a2, (__int64)&KeyHandle, (__int64)v10);
          if ( v15 < 0 )
          {
LABEL_15:
            *a2 = v6;
            return RtlNtStatusToDosError(v15);
          }
        }
        else
        {
          *((_QWORD *)&v20 + 1) = a1;
          LODWORD(v20) = 48;
          v22 = 64;
          v21 = a2;
          v11 = a3 & 0x300 | 0x10000;
          v23 = 0LL;
          if ( v10 )
            v12 = Wow64NtOpenKey(&KeyHandle, v11, &v20, 0, v10);
          else
            v12 = Wow64NtOpenKey(&KeyHandle, v11, &v20, 0, 0LL);
          v15 = v12;
        }
        v16 = IsTermsrvDeleteKeyPresent(v14, v13);
        v17 = KeyHandle;
        if ( v16 )
          TermsrvDeleteKey(KeyHandle);
        if ( v15 >= 0 )
        {
          v15 = NtDeleteKey(v17);
          NtClose(v17);
        }
        goto LABEL_15;
      }
    }
  }
  return 87;
}
