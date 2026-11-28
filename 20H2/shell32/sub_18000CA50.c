/*
 * XREFs of sub_18000CA50 @ 0x18000CA50
 * Callers:
 *     sub_18000C410 @ 0x18000C410 (sub_18000C410.c)
 *     sub_18000C910 @ 0x18000C910 (sub_18000C910.c)
 *     sub_18000C950 @ 0x18000C950 (sub_18000C950.c)
 *     sub_18000C9D0 @ 0x18000C9D0 (sub_18000C9D0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000CA50(__int64 a1, int a2)
{
  LPSTREAM *ppstm; // rdi
  const WCHAR *v6; // rsi
  HRESULT StreamOnHGlobal; // ebx
  HANDLE FileW; // rbp
  DWORD LowPart; // r14d
  HGLOBAL v10; // rax
  void *v11; // rsi
  void *v12; // rax
  LARGE_INTEGER FileSize; // [rsp+40h] [rbp-38h] BYREF
  DWORD NumberOfBytesRead; // [rsp+48h] [rbp-30h] BYREF

  ppstm = (LPSTREAM *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 8) )
    return 0LL;
  if ( a2 )
    *(_DWORD *)(a1 + 560) = 0;
  v6 = (const WCHAR *)(a1 + 40);
  if ( !*(_WORD *)(a1 + 40) )
    return (unsigned int)-2147467259;
  if ( PathIsURLW((LPCWSTR)(a1 + 40)) )
    return (unsigned int)-2147467263;
  if ( a2 )
  {
    StreamOnHGlobal = 0;
    FileW = CreateFileW(v6, 0x80000000, 1u, 0LL, 3u, 0, 0LL);
    if ( FileW == (HANDLE)-1LL )
      goto LABEL_10;
    FileSize.QuadPart = 0LL;
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      if ( !FileSize.HighPart )
      {
        LowPart = FileSize.LowPart;
        v10 = GlobalAlloc(0x42u, FileSize.LowPart);
        v11 = v10;
        if ( v10 )
        {
          v12 = GlobalLock(v10);
          if ( v12 )
          {
            if ( ReadFile(FileW, v12, LowPart, &NumberOfBytesRead, 0LL) )
            {
              GlobalUnlock(v11);
              StreamOnHGlobal = CreateStreamOnHGlobal(v11, 1, ppstm);
            }
            else
            {
              GlobalUnlock(v11);
            }
          }
          if ( !*ppstm )
            GlobalFree(v11);
        }
      }
    }
    CloseHandle(FileW);
  }
  else
  {
    StreamOnHGlobal = SHCreateStreamOnFileEx(v6, 0x40u, 0, 0, 0LL, ppstm);
    if ( StreamOnHGlobal < 0 )
      return (unsigned int)StreamOnHGlobal;
    StreamOnHGlobal = ((__int64 (__fastcall *)(LPSTREAM, _QWORD, _QWORD, _QWORD))(*ppstm)->lpVtbl->Seek)(
                        *ppstm,
                        *(_QWORD *)(a1 + 32),
                        0LL,
                        0LL);
    if ( StreamOnHGlobal >= 0 )
      goto LABEL_10;
    sub_1800444F8(ppstm);
  }
  if ( StreamOnHGlobal >= 0 )
  {
LABEL_10:
    if ( !*ppstm )
      return (unsigned int)sub_180036360();
  }
  return (unsigned int)StreamOnHGlobal;
}
