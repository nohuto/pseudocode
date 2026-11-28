/*
 * XREFs of sub_1801FACA0 @ 0x1801FACA0
 * Callers:
 *     sub_180069160 @ 0x180069160 (sub_180069160.c)
 *     sub_1801E8374 @ 0x1801E8374 (sub_1801E8374.c)
 *     sub_18033CE78 @ 0x18033CE78 (sub_18033CE78.c)
 *     sub_180511CA4 @ 0x180511CA4 (sub_180511CA4.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801FACA0(char *a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v7; // ebx
  int v8; // esi
  int v9; // r12d
  ITEMIDLIST *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  int v17; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+60h] [rbp-10h]

  if ( a4 )
    *a4 = 0LL;
  if ( a3 )
    *a3 = 0;
  v7 = sub_1800D0680(a1, &pidl);
  if ( v7 >= 0 )
  {
    v8 = 0;
    v9 = 0;
    v10 = (ITEMIDLIST *)pidl;
    do
    {
      if ( !v10 || !v10->mkid.cb || v8 )
        break;
      v7 = SHBindToFolderIDListParentEx(0LL, v10, 0LL, &stru_1805FCBF8, &ppv, &pidl);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, int *))(*(_QWORD *)ppv + 168LL))(ppv, pidl, &v17);
        if ( v7 >= 0 && v17 == 2 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppv + 40LL))(
                 ppv,
                 pidl,
                 0LL,
                 &stru_18060E120,
                 &v15);
          if ( v7 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 80LL))(v15, v18) < 0
              || *(_DWORD *)(a2 + 16) != v19 )
            {
              goto LABEL_23;
            }
            v11 = *(_QWORD *)a2 - v18[0];
            if ( *(_QWORD *)a2 == v18[0] )
              v11 = *(_QWORD *)(a2 + 8) - v18[1];
            if ( v11 )
            {
LABEL_23:
              v8 = 0;
            }
            else
            {
              v8 = 1;
              if ( a3 )
                *a3 = v9;
              if ( a4 )
              {
                v12 = v15;
                *a4 = v15;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ILRemoveLastID(v10);
      ++v9;
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 && !v8 )
      v7 = -2147467259;
    CoTaskMemFree(v10);
  }
  return (unsigned int)v7;
}
