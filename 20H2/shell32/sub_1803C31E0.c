/*
 * XREFs of sub_1803C31E0 @ 0x1803C31E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     sub_1800E39B4 @ 0x1800E39B4 (sub_1800E39B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C47B0 @ 0x1803C47B0 (sub_1803C47B0.c)
 */

__int64 __fastcall sub_1803C31E0(__int64 a1, const ITEMIDLIST *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // ebx
  __int64 v10; // rax
  IUnknown *punk; // [rsp+30h] [rbp-258h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-250h] BYREF
  OLECHAR v14[264]; // [rsp+40h] [rbp-248h] BYREF

  if ( *(_DWORD *)(a3 + 16) != 3 )
    goto LABEL_8;
  v7 = *(_QWORD *)a3 - 0x101A7E1749691C90LL;
  if ( *(_QWORD *)a3 == 0x101A7E1749691C90LL )
    v7 = *(_QWORD *)(a3 + 8) + 0x5632D1D4FFF7E357LL;
  if ( v7 )
  {
LABEL_8:
    v9 = sub_1803C47B0(a1 + 32, a2, &stru_1805F4748, &punk);
    if ( v9 >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(IUnknown *, const ITEMIDLIST *, __int64, __int64))punk->lpVtbl[5].Release)(
             punk,
             a2,
             a3,
             a4);
      if ( v9 < 0 && *(_DWORD *)(a3 + 16) == 8 )
      {
        v10 = *(_QWORD *)a3 - 0x11D2953D28636AA6LL;
        if ( *(_QWORD *)a3 == 0x11D2953D28636AA6LL )
          v10 = *(_QWORD *)(a3 + 8) + 0x2FE726B03FFF294BLL;
        if ( !v10 )
        {
          v9 = SHGetIDListFromObject(punk, &ppidl);
          if ( v9 >= 0 )
          {
            v9 = sub_180049148(ppidl, 0, v14, 0x104u, 0LL);
            if ( v9 >= 0 )
              v9 = sub_1800E39B4(v14, a4);
            CoTaskMemFree(ppidl);
          }
        }
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  else
  {
    v8 = sub_1800A8188(a2, -1091633139);
    if ( v8 )
      LODWORD(v8) = *(_DWORD *)(v8 + 16);
    *(_DWORD *)(a4 + 8) = v8;
    *(_WORD *)a4 = 19;
    return 0;
  }
  return (unsigned int)v9;
}
