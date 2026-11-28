/*
 * XREFs of sub_18055EB34 @ 0x18055EB34
 * Callers:
 *     sub_18055F0C0 @ 0x18055F0C0 (sub_18055F0C0.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055EA20 @ 0x18055EA20 (sub_18055EA20.c)
 *     sub_18055EE98 @ 0x18055EE98 (sub_18055EE98.c)
 */

HRESULT __fastcall sub_18055EB34(_WORD *a1, _WORD *a2, IUnknown *a3, unsigned __int8 a4)
{
  int v4; // r15d
  HRESULT result; // eax
  char v8; // al
  char v9; // si
  HRESULT v10; // eax
  HRESULT v11; // ebx
  void *v12; // rdi
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszName[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = a4;
  result = IUnknown_QueryService(a3, &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut);
  if ( result < 0 )
    return result;
  ppidl = 0LL;
  if ( !a1 || (v8 = 1, !*a1) )
    v8 = 0;
  if ( !a2 || (v9 = 1, !*a2) )
    v9 = 0;
  if ( !v8 )
  {
    v10 = sub_18055EA20((__int64)ppvOut, (__int64)&ppidl);
LABEL_12:
    v11 = v10;
    goto LABEL_13;
  }
  v11 = sub_18055EE98(a1, pszName);
  if ( v11 >= 0 )
  {
    v10 = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
    goto LABEL_12;
  }
LABEL_13:
  v12 = 0LL;
  if ( v11 >= 0 )
  {
    if ( v9 )
    {
      v11 = SHBindToObject(0LL, ppidl, 0LL, &stru_1805F47A8, &ppv);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _WORD *, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                ppv,
                0LL,
                0LL,
                a2,
                0LL,
                &pidl2,
                0LL);
        if ( v11 >= 0 )
        {
          v12 = ILCombine(ppidl, pidl2);
          v11 = v12 == 0LL ? 0x8007000E : 0;
          CoTaskMemFree((LPVOID)pidl2);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else if ( ppidl )
    {
      v12 = SHELL32_20(&ppidl->mkid.cb);
      v11 = v12 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v11 = -2147024809;
    }
  }
  CoTaskMemFree(ppidl);
  if ( v11 >= 0 )
  {
    (*(void (__fastcall **)(void *, void *, _QWORD))(*(_QWORD *)ppvOut + 88LL))(
      ppvOut,
      v12,
      (unsigned int)((v4 << 30) + 1));
    CoTaskMemFree(v12);
  }
  return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
}
