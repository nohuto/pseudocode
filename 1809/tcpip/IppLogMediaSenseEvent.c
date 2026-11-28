/*
 * XREFs of IppLogMediaSenseEvent @ 0x1C0177DF8
 * Callers:
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C00ABDE0 (IppNotifyInterfaceChangeAtPassive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 */

void __fastcall IppLogMediaSenseEvent(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rsi
  wchar_t *v6; // rax
  wchar_t *v7; // r14
  const wchar_t *v8; // rdi
  wchar_t *v9; // rax
  char *ErrorLogEntry; // rax
  void *v11; // rbx
  __int64 v12; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A8h]
  unsigned __int16 v14; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t Str[98]; // [rsp+6Ah] [rbp-9Eh] BYREF
  __int16 v16; // [rsp+12Eh] [rbp+26h] BYREF

  v12 = *(_QWORD *)(a1 + 16);
  v13 = 0x2E002E002ELL;
  if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &v12, 8, 0, &v14, 516, 20) >= 0 )
  {
    Str[(unsigned __int64)v14 >> 1] = 0;
    if ( v14 > 0xC4u )
    {
      v3 = -1LL;
      v4 = -1LL;
      do
        ++v4;
      while ( *((_WORD *)&v13 + v4) );
      v5 = v4;
      v6 = wcschr(Str, 0x20u);
      if ( v6 && (v7 = &v6[v5], &v6[v5] < (wchar_t *)&v16) )
      {
        *(_QWORD *)v6 = 0x2E002E002ELL;
        v8 = &v7[((unsigned __int64)v14 - 196) >> 1];
        v9 = wcschr(v8, 0x20u);
        if ( v9 )
          v8 = v9 + 1;
        memmove(v7, v8, v14 + 2 * (1 - (v8 - Str)));
        do
          ++v3;
        while ( Str[v3] );
        v14 = 2 * v3;
      }
      else
      {
        v14 = 196;
        v16 = 0;
        *(_QWORD *)&Str[(unsigned __int64)(196 - v5 * 2) >> 1] = 0x2E002E002ELL;
      }
    }
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(IppDeviceObject, (unsigned __int8)v14 + 46);
    v11 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      *((_DWORD *)ErrorLogEntry + 4) = 2;
      *((_DWORD *)ErrorLogEntry + 3) = a2;
      *((_WORD *)ErrorLogEntry + 2) = 1;
      *((_WORD *)ErrorLogEntry + 3) = 44;
      *((_WORD *)ErrorLogEntry + 1) = 0;
      memmove(ErrorLogEntry + 44, Str, v14);
      IoWriteErrorLogEntry(v11);
    }
  }
}
