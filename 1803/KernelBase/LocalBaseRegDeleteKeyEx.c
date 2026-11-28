/*
 * XREFs of LocalBaseRegDeleteKeyEx @ 0x180057D68
 * Callers:
 *     RegDeleteKeyExInternalW @ 0x180056D40 (RegDeleteKeyExInternalW.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18002DE84 (Wow64NtOpenKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007CCF8 (IsTermsrvDeleteKeyPresent.c)
 *     BaseRegOpenClassKey @ 0x1800ECE34 (BaseRegOpenClassKey.c)
 *     ExtractClassKey @ 0x1800ED170 (ExtractClassKey.c)
 */

ULONG __fastcall LocalBaseRegDeleteKeyEx(HANDLE a1, UNICODE_STRING *a2, __int16 a3, int a4, __int64 a5)
{
  UNICODE_STRING v6; // xmm6
  USHORT Length; // dx
  PWCH Buffer; // r8
  void *v10; // rsi
  ACCESS_MASK v11; // edx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // ebx
  char v17; // al
  HANDLE v18; // rsi
  int v20; // eax
  __int128 v21; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING *v22; // [rsp+40h] [rbp-30h]
  int v23; // [rsp+48h] [rbp-28h]
  __int128 v24; // [rsp+50h] [rbp-20h]
  HANDLE v25; // [rsp+90h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+28h] BYREF

  v25 = a1;
  v6 = *a2;
  Length = a2->Length;
  if ( Length >= 2u )
  {
    Buffer = a2->Buffer;
    if ( Buffer )
    {
      if ( (Length & 1) == 0 && !Buffer[((unsigned __int64)Length >> 1) - 1] && !a4 )
      {
        v10 = (void *)a5;
        a2->Length = Length - 2;
        if ( ((unsigned __int8)a1 & 2) != 0
          || (g_RegKrnGlobalState & 2) != 0 && (v20 = ExtractClassKey(&v25, a2, v10), a1 = v25, v20) )
        {
          v16 = BaseRegOpenClassKey(a1, a2, (__int64)&KeyHandle, (__int64)v10);
          if ( v16 < 0 )
          {
LABEL_15:
            *a2 = v6;
            return RtlNtStatusToDosError(v16);
          }
        }
        else
        {
          *((_QWORD *)&v21 + 1) = a1;
          LODWORD(v21) = 48;
          v23 = 64;
          v22 = a2;
          v11 = a3 & 0x300 | 0x10000;
          v24 = 0LL;
          if ( v10 )
            v12 = Wow64NtOpenKey(&KeyHandle, v11, &v21, 0, v10);
          else
            v12 = Wow64NtOpenKey(&KeyHandle, v11, &v21, 0, 0LL);
          v16 = v12;
        }
        v17 = IsTermsrvDeleteKeyPresent(v14, v13, v15);
        v18 = KeyHandle;
        if ( v17 )
          TermsrvDeleteKey(KeyHandle);
        if ( v16 >= 0 )
        {
          v16 = NtDeleteKey(v18);
          NtClose(v18);
        }
        goto LABEL_15;
      }
    }
  }
  return 87;
}
