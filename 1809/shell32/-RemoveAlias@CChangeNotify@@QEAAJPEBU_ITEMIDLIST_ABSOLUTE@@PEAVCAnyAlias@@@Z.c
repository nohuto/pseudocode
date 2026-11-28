/*
 * XREFs of ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800AC4AC
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003F520 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x1800AC420 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 * Callees:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180044AA4 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800AA378 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802500D0 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CChangeNotify::RemoveAlias(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct CAnyAlias *a3)
{
  CIDLTree *v5; // rcx
  unsigned int v6; // r15d
  __int64 v7; // rdx
  _QWORD *v8; // r12
  _QWORD *v9; // rdi
  _WORD *v10; // r14
  _WORD *v11; // rbp
  int v12; // eax
  __int64 v13; // rsi
  int v14; // ebx
  __int64 v15; // rbx
  _WORD *v16; // rcx
  int v17; // r10d
  unsigned int v18; // edx
  _WORD *v19; // r8
  int v20; // r9d
  int v21; // ecx
  __int64 v22; // rdx
  int v23; // eax
  BOOL v24; // eax
  __int64 v26; // [rsp+30h] [rbp-58h] BYREF
  __int64 v27; // [rsp+38h] [rbp-50h] BYREF

  v5 = (CIDLTree *)*((_QWORD *)this + 7);
  v6 = 0;
  if ( v5 )
  {
    v6 = CIDLTree::RemoveData(v5, a2, (__int64)a3);
    if ( (v6 & 0x80000000) == 0 )
    {
      v8 = (_QWORD *)((char *)this + 80);
      v9 = 0LL;
      while ( 1 )
      {
        if ( v9 )
        {
          v9 = (_QWORD *)*v9;
        }
        else
        {
          if ( !v8 )
            return v6;
          v9 = (_QWORD *)*v8;
        }
        if ( !v9 )
          return v6;
        v10 = (_WORD *)v9[12];
        v11 = (_WORD *)*((_QWORD *)a3 + 1);
        v27 = 0LL;
        v12 = STORAGE_SHGetDesktopFolderWorker(&v27, v7);
        v13 = v27;
        v14 = v12;
        if ( v12 >= 0 )
        {
          v15 = 0x10000000LL;
          if ( v11 == v10 )
            goto LABEL_30;
          v16 = v11;
          v17 = 0;
          v18 = 0;
          if ( v11 )
          {
            v18 = 2;
            do
            {
              if ( !*v16 )
                break;
              ++v17;
              v18 += (unsigned __int16)*v16;
              v16 = (_WORD *)((char *)v16 + (unsigned __int16)*v16);
            }
            while ( v16 );
          }
          v19 = v10;
          v20 = 0;
          v21 = 0;
          if ( v10 )
          {
            v21 = 2;
            do
            {
              if ( !*v19 )
                break;
              ++v20;
              v21 += (unsigned __int16)*v19;
              v19 = (_WORD *)((char *)v19 + (unsigned __int16)*v19);
            }
            while ( v19 );
          }
          if ( v17 == v20 && v18 == v21 && !memcmp_0(v11, v10, v18) )
          {
LABEL_30:
            v14 = 0;
          }
          else
          {
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
                   v13,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v26) < 0 )
              v15 = 0LL;
            else
              (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v26 + 16LL))(v26, v22, 0LL);
            v23 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, _WORD *))(*(_QWORD *)v13 + 56LL))(
                    v13,
                    v15,
                    v11,
                    v10);
            v13 = v27;
            v14 = v23;
          }
        }
        if ( v13 )
        {
          v27 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        v24 = v14 == 0;
        if ( !v14 )
          v24 = ILIsHiddenEqual((__int64)v11, (__int64)v10, -1);
        if ( v24 )
          CAnyAlias::Deactivate((CAnyAlias *)(v9 + 1), *((const struct _ITEMIDLIST_ABSOLUTE **)a3 + 1));
      }
    }
  }
  return v6;
}
