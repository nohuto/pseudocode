/*
 * XREFs of sub_180008638 @ 0x180008638
 * Callers:
 *     sub_1800091BC @ 0x1800091BC (sub_1800091BC.c)
 *     sub_180473FD0 @ 0x180473FD0 (sub_180473FD0.c)
 * Callees:
 *     sub_180009300 @ 0x180009300 (sub_180009300.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     sub_1800A81E4 @ 0x1800A81E4 (sub_1800A81E4.c)
 *     sub_1800A823C @ 0x1800A823C (sub_1800A823C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

const ITEMIDLIST **__fastcall sub_180008638(int **a1, const WCHAR *a2, char a3, int *a4)
{
  const ITEMIDLIST **v6; // rdi
  int v7; // esi
  int i; // esi
  const ITEMIDLIST **v9; // r15
  const ITEMIDLIST *v10; // rcx
  LPITEMIDLIST ID; // rbx
  __int64 v12; // r10
  char *v13; // rbx
  const void *v14; // rbx
  SIZE_T v15; // r12
  void *v16; // rbp
  BOOL v17; // ebx
  __int64 Size; // [rsp+38h] [rbp-60h]
  const WCHAR *lpString2; // [rsp+40h] [rbp-58h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp-50h] BYREF

  lpString2 = a2;
  v6 = 0LL;
  if ( *a1 )
    v7 = **a1;
  else
    v7 = 0;
  for ( i = v7 - 1; i >= 0; --i )
  {
    v9 = (const ITEMIDLIST **)sub_1800A0920(*a1, (unsigned int)i);
    v10 = *v9;
    if ( *v9 )
    {
      if ( v10->mkid.cb )
      {
        ID = ILFindLastID(v10);
        v12 = sub_1800A823C(ID);
        v13 = (char *)ID + ID->mkid.cb;
        if ( v12 )
        {
          do
          {
            if ( *(_DWORD *)(v12 + 4) == -1091633123 )
              break;
            v12 = sub_1800A81E4(v12, v13);
          }
          while ( v12 );
          if ( v12 )
          {
            if ( *(_WORD *)(v12 + 8) == 2 )
            {
              v14 = (const void *)(v12 + 10);
              v15 = 2 * SHCORE_213(v12 + 10) + 2;
              v16 = CoTaskMemAlloc(v15);
              if ( v16 )
              {
                Size = 0LL;
                if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                {
                  Size = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v16);
                  ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                }
                memset(v16, 0, Size);
                memcpy(v16, v14, v15);
                v17 = CompareStringOrdinal((LPCWCH)v16, -1, lpString2, -1, 1) == 2;
                CoTaskMemFree(v16);
                if ( v17 )
                {
                  if ( a4 )
                    *a4 = i;
                  v6 = v9;
                }
              }
            }
          }
        }
      }
    }
  }
  LOBYTE(a2) = 1;
  sub_180009300(&unk_1806DB900, a2);
  if ( !a3 )
  {
    if ( v6 )
    {
      if ( sub_1800A8188(*v6, 3203334188LL) )
      {
        v6 = 0LL;
        if ( a4 )
          *a4 = -1;
      }
    }
  }
  return v6;
}
