/*
 * XREFs of sub_18056A7A4 @ 0x18056A7A4
 * Callers:
 *     sub_18056A584 @ 0x18056A584 (sub_18056A584.c)
 * Callees:
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     ILLoadFromStreamEx @ 0x1802749B0 (ILLoadFromStreamEx.c)
 *     sub_18056A8AC @ 0x18056A8AC (sub_18056A8AC.c)
 */

__int64 __fastcall sub_18056A7A4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        LPCITEMIDLIST pidl1,
        const ITEMIDLIST *pidl,
        _BYTE *a7)
{
  LPITEMIDLIST *v7; // rdi
  _BYTE *v9; // rbx
  int v10; // ebp
  int v11; // r14d
  int v12; // esi
  int v13; // r9d
  HRESULT v14; // ebx
  LPITEMIDLIST v15; // rax
  LPITEMIDLIST v16; // rcx
  __int16 ppidl; // [rsp+20h] [rbp-58h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  v7 = (LPITEMIDLIST *)pidl;
  v9 = a7;
  v10 = a3;
  v11 = a2;
  v12 = a1;
  *(_QWORD *)&pidl->mkid.cb = 0LL;
  if ( v9 )
    *v9 = 1;
  ppidl = 66;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64, __int16, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         a2,
         a3,
         1LL,
         ppidl,
         &pvar) < 0 )
  {
    LOBYTE(v13) = a4;
    return (unsigned int)sub_18056A8AC(v12, v11, v10, v13, v7, (__int64)v9);
  }
  else
  {
    v14 = ILLoadFromStreamEx(pvar.pStream, (LPITEMIDLIST *)&pidl);
    if ( v14 >= 0 )
    {
      v15 = ILCombine(pidl1, pidl);
      v16 = (LPITEMIDLIST)pidl;
      *v7 = v15;
      CoTaskMemFree(v16);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v14;
}
