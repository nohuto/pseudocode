/*
 * XREFs of sub_180511B70 @ 0x180511B70
 * Callers:
 *     sub_1801F4668 @ 0x1801F4668 (sub_1801F4668.c)
 *     sub_180511CA4 @ 0x180511CA4 (sub_180511CA4.c)
 *     sub_180516BA4 @ 0x180516BA4 (sub_180516BA4.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_18008C004 @ 0x18008C004 (sub_18008C004.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180511B70(IShellFolder *psf, __int64 a2, __int64 a3, int a4, ITEMIDLIST *pidl)
{
  ITEMIDLIST *v5; // r15
  __int64 v7; // rdi
  int v9; // ebx
  ITEMIDLIST *v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdi
  HRESULT v13; // eax
  int v14; // eax
  int v15; // eax
  void *ppv; // [rsp+60h] [rbp+30h] BYREF

  v5 = pidl;
  v7 = a4;
  *(_QWORD *)&pidl->mkid.cb = 0LL;
  v9 = ((__int64 (__fastcall *)(IShellFolder *, const IID *, void **))psf->lpVtbl->QueryInterface)(
         psf,
         &stru_1805FCBF8,
         &ppv);
  if ( v9 >= 0 )
  {
    v10 = 0LL;
    pidl = 0LL;
    if ( (_DWORD)v7 )
    {
      v9 = 0;
      v11 = v7;
      v12 = 0LL;
      do
      {
        if ( v12 >= v11 )
          break;
        if ( v10 )
        {
          sub_1800DE7B0((__int64 *)&ppv);
          v13 = SHBindToObject(psf, pidl, 0LL, &stru_1805FCBF8, &ppv);
          v10 = pidl;
          v9 = v13;
        }
        if ( v9 >= 0 )
        {
          CoTaskMemFree(v10);
          v14 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 160LL))(
                  ppv,
                  *(_QWORD *)(a3 + 8 * v12),
                  2LL);
          v10 = pidl;
          v9 = v14;
        }
        ++v12;
      }
      while ( v9 >= 0 );
      if ( v9 >= 0 )
      {
        v15 = sub_18008C004((IUnknown *)ppv, (__int64)v10, v5);
        v10 = pidl;
        v9 = v15;
      }
    }
    else
    {
      v9 = -2147024809;
    }
    CoTaskMemFree(v10);
    sub_1800DE7B0((__int64 *)&ppv);
  }
  return (unsigned int)v9;
}
