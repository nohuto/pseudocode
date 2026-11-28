/*
 * XREFs of ?Resume@CDecodeStream@@QEAAJH@Z @ 0x18001A524
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180019A50 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x18001A4D0 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDecodeStream::Resume(CDecodeStream *this, int a2)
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

  ppstm = (LPSTREAM *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
    return 0LL;
  if ( a2 )
    *((_DWORD *)this + 140) = 0;
  v6 = (const WCHAR *)((char *)this + 40);
  if ( !*((_WORD *)this + 20) )
    return (unsigned int)-2147467259;
  if ( !PathIsURLW((LPCWSTR)this + 20) )
  {
    if ( a2 )
    {
      StreamOnHGlobal = 0;
      FileW = CreateFileW(v6, 0x80000000, 1u, 0LL, 3u, 0, 0LL);
      if ( FileW == (HANDLE)-1LL )
        goto LABEL_24;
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
                          *((_QWORD *)this + 4),
                          0LL,
                          0LL);
      if ( StreamOnHGlobal >= 0 )
      {
LABEL_24:
        if ( !*ppstm )
          return (unsigned int)ResultFromKnownLastError();
        return (unsigned int)StreamOnHGlobal;
      }
      SafeRelease<IUpdatableItemSet>(ppstm);
    }
    if ( StreamOnHGlobal < 0 )
      return (unsigned int)StreamOnHGlobal;
    goto LABEL_24;
  }
  return (unsigned int)-2147467263;
}
