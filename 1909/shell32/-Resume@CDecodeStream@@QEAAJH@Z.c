/*
 * XREFs of ?Resume@CDecodeStream@@QEAAJH@Z @ 0x180005FEC
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1800059C0 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x180005EB0 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     ?Read@CDecodeStream@@UEAAJPEAXKPEAK@Z @ 0x180005EF0 (-Read@CDecodeStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180005F70 (-Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDecodeStream::Resume(CDecodeStream *this, int a2)
{
  LPSTREAM *ppstm; // rdi
  const WCHAR *v6; // rsi
  HRESULT StreamOnHGlobal; // ebx
  __int64 v8; // rdx
  HANDLE FileW; // rbp
  DWORD LowPart; // r14d
  HGLOBAL v11; // rax
  void *v12; // rsi
  void *v13; // rax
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
  if ( PathIsURLW((LPCWSTR)this + 20) )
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
        v11 = GlobalAlloc(0x42u, FileSize.LowPart);
        v12 = v11;
        if ( v11 )
        {
          v13 = GlobalLock(v11);
          if ( v13 )
          {
            if ( ReadFile(FileW, v13, LowPart, &NumberOfBytesRead, 0LL) )
            {
              GlobalUnlock(v12);
              StreamOnHGlobal = CreateStreamOnHGlobal(v12, 1, ppstm);
            }
            else
            {
              GlobalUnlock(v12);
            }
          }
          if ( !*ppstm )
            GlobalFree(v12);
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
      goto LABEL_10;
    SafeRelease<IUpdatableItemSet>(ppstm, v8);
  }
  if ( StreamOnHGlobal >= 0 )
  {
LABEL_10:
    if ( !*ppstm )
      return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)StreamOnHGlobal;
}
