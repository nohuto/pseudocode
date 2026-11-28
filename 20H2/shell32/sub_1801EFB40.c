/*
 * XREFs of sub_1801EFB40 @ 0x1801EFB40
 * Callers:
 *     sub_1801EF99C @ 0x1801EF99C (sub_1801EF99C.c)
 *     sub_1801F04E0 @ 0x1801F04E0 (sub_1801F04E0.c)
 *     sub_180293D60 @ 0x180293D60 (sub_180293D60.c)
 * Callees:
 *     ILCloneFirst @ 0x1800A35D0 (ILCloneFirst.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     sub_180106000 @ 0x180106000 (sub_180106000.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BC394 @ 0x1801BC394 (sub_1801BC394.c)
 *     sub_1801DE76C @ 0x1801DE76C (sub_1801DE76C.c)
 */

__int64 __fastcall sub_1801EFB40(
        const ITEMIDLIST *a1,
        __int64 (__fastcall ****a2)(_QWORD, const IID *, __int64 *),
        int a3,
        ITEMIDLIST **a4)
{
  HRESULT HGlobalFromStream; // ebx
  const ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // rdi
  __int64 v9; // rax
  int v10; // esi
  int v11; // eax
  SIZE_T v12; // rsi
  _WORD *v13; // rax
  ITEMIDLIST *v14; // rax
  LPSTREAM ppstm; // [rsp+20h] [rbp-30h] BYREF
  HGLOBAL phglobal; // [rsp+28h] [rbp-28h] BYREF
  int v18; // [rsp+30h] [rbp-20h] BYREF
  _DWORD pv[2]; // [rsp+38h] [rbp-18h] BYREF

  v18 = a3;
  *a4 = 0LL;
  HGlobalFromStream = -2147024882;
  v7 = ILCloneFirst(a1);
  v8 = (ITEMIDLIST *)v7;
  if ( v7 )
  {
    v9 = sub_1800A8188(v7, -1091633136);
    if ( v9 )
    {
      *(_DWORD *)(v9 + 4) = -1091633152;
      sub_1801BC394(v8);
    }
    if ( a2 && v18 )
    {
      HGlobalFromStream = CreateStreamOnHGlobal(0LL, 1, &ppstm);
      if ( HGlobalFromStream >= 0 )
      {
        pv[0] = 0;
        pv[1] = -1091633136;
        HGlobalFromStream = IStream_Write(ppstm, pv, 8u);
        if ( HGlobalFromStream >= 0 )
        {
          HGlobalFromStream = IStream_Write(ppstm, &v18, 4u);
          if ( HGlobalFromStream >= 0 )
          {
            v10 = 0;
            do
            {
              if ( v10 >= v18 )
                break;
              v11 = sub_180106000((__int64)ppstm, 0, *a2);
              ++v10;
              ++a2;
              HGlobalFromStream = v11;
            }
            while ( v11 >= 0 );
            if ( HGlobalFromStream >= 0 )
            {
              HGlobalFromStream = GetHGlobalFromStream(ppstm, &phglobal);
              if ( HGlobalFromStream >= 0 )
              {
                HGlobalFromStream = -2147467259;
                v12 = GlobalSize(phglobal);
                if ( v12 - 1 <= 0xFFFD )
                {
                  v13 = GlobalLock(phglobal);
                  if ( v13 )
                  {
                    *v13 = v12;
                    v14 = (ITEMIDLIST *)sub_1801DE76C(v8, v13);
                    v8 = v14;
                    if ( v14 )
                    {
                      HGlobalFromStream = 0;
                      *a4 = v14;
                      v8 = 0LL;
                    }
                    GlobalUnlock(phglobal);
                  }
                }
              }
            }
          }
        }
        ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
      }
    }
    else
    {
      *a4 = v8;
      HGlobalFromStream = 0;
      v8 = 0LL;
    }
    CoTaskMemFree(v8);
  }
  return (unsigned int)HGlobalFromStream;
}
