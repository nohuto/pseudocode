/*
 * XREFs of sub_180035FD4 @ 0x180035FD4
 * Callers:
 *     sub_180035F70 @ 0x180035F70 (sub_180035F70.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800C6160 @ 0x1800C6160 (sub_1800C6160.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180035FD4(const WCHAR *a1, unsigned int a2, int a3, int a4, __int64 a5, char a6)
{
  HRESULT v10; // ebx
  __int64 v11; // rdx
  signed __int64 v12; // rdi
  WCHAR *v13; // rcx
  WCHAR v14; // ax
  WCHAR *v15; // rax
  __int64 v17; // rcx
  __int64 *v18; // r8
  LPSTREAM ppstm; // [rsp+30h] [rbp-D0h] BYREF
  IStream *v20; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszMore[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h]
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF

  if ( CreateDirectoryW(a1, 0LL) || (v10 = sub_180036360(), (int)(v10 + 0x80000000) < 0) || v10 == -2147024713 )
  {
    v11 = 260LL;
    v12 = (char *)a1 - (char *)pszPath;
    v13 = pszPath;
    do
    {
      if ( v11 == -2147483386 )
        break;
      v14 = *(WCHAR *)((char *)v13 + v12);
      if ( !v14 )
        break;
      *v13++ = v14;
      --v11;
    }
    while ( v11 );
    v15 = v13 - 1;
    if ( v11 )
      v15 = v13;
    *v15 = 0;
    v10 = v11 == 0 ? 0x8007007A : 0;
    if ( v11 )
    {
      v10 = sub_180056860(pszMore, 64LL, L"CachedImage_%d_%d_POS%u", a2, a3, a4);
      if ( v10 >= 0 )
      {
        v10 = PathCchAppend(pszPath, 0x104uLL, pszMore);
        if ( v10 >= 0 )
          v10 = PathCchAddExtension(pszPath, 0x104uLL, L".jpg");
      }
    }
    if ( v10 >= 0 && !PathFileExistsW(pszPath) )
    {
      v10 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
      if ( v10 >= 0 )
      {
        v18 = &qword_1805F3B28;
        if ( !a6 )
          v18 = &qword_1805F3B90;
        v10 = sub_1800C6160(v17, a5, v18, ppstm);
        if ( v10 >= 0 )
        {
          v10 = SHCreateStreamOnFileEx(pszPath, 0x1021u, 0x80u, 1, 0LL, &v20);
          if ( v10 >= 0 )
          {
            v10 = ((__int64 (__fastcall *)(LPSTREAM, WCHAR *, __int64))ppstm->lpVtbl->Stat)(ppstm, pszMore, 1LL);
            if ( v10 >= 0 )
            {
              v10 = IStream_Reset(ppstm);
              if ( v10 >= 0 )
              {
                v10 = ((__int64 (__fastcall *)(IStream *, __int64))v20->lpVtbl->SetSize)(v20, v22);
                if ( v10 >= 0 )
                {
                  v10 = ((__int64 (__fastcall *)(LPSTREAM, IStream *, __int64, _QWORD, _QWORD))ppstm->lpVtbl->CopyTo)(
                          ppstm,
                          v20,
                          v22,
                          0LL,
                          0LL);
                  if ( v10 >= 0 )
                    v10 = ((__int64 (__fastcall *)(IStream *, __int64))v20->lpVtbl->Commit)(v20, 4LL);
                }
              }
            }
            ((void (__fastcall *)(IStream *))v20->lpVtbl->Release)(v20);
          }
        }
        ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
      }
    }
  }
  return (unsigned int)v10;
}
