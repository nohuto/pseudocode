/*
 * XREFs of ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180032EF8
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180031D70 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180032E14 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002A178 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18002A50C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x180094350 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 **__fastcall CChangeNotify::_FindAlias(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  __int64 ***v3; // rax
  const ITEMIDLIST *v4; // r13
  __int64 **v6; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v7; // r14
  int v8; // eax
  __int64 v9; // rsi
  int v10; // edi
  __int64 v11; // r13
  size_t v12; // rdi
  int v13; // eax
  int v14; // eax
  bool v15; // zf
  unsigned int v17; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 ***v19; // [rsp+38h] [rbp-28h]
  const struct _ITEMIDLIST_ABSOLUTE *v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF

  v3 = (__int64 ***)((char *)this + 80);
  v20 = a3;
  v19 = (__int64 ***)((char *)this + 80);
  v4 = (const ITEMIDLIST *)a3;
  v6 = 0LL;
  while ( 1 )
  {
    if ( v6 )
    {
      v6 = (__int64 **)*v6;
      goto LABEL_4;
    }
    if ( !v3 )
      return 0LL;
    v6 = *v3;
LABEL_4:
    if ( !v6 )
      return 0LL;
    v7 = (const struct _ITEMIDLIST_ABSOLUTE *)v6[2];
    v22 = 0LL;
    v8 = STORAGE_SHGetDesktopFolderWorker(&v22);
    v9 = v22;
    v10 = v8;
    if ( v8 >= 0 )
    {
      v11 = 0x10000000LL;
      if ( a2 == v7
        || (v12 = (unsigned int)ILGetSizeAndDepth(a2, &v18), (_DWORD)v12 == (unsigned int)ILGetSizeAndDepth(v7, &v17))
        && v18 == v17
        && !memcmp_0(a2, v7, v12) )
      {
        v10 = 0;
      }
      else
      {
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v9)(
               v9,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v21) < 0 )
          v11 = 0LL;
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        v13 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v9 + 56LL))(
                v9,
                v11,
                a2,
                v7);
        v9 = v22;
        v10 = v13;
      }
      v4 = (const ITEMIDLIST *)v20;
    }
    if ( v9 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v14 = v10 == 0;
    if ( !v10 )
      v14 = ILIsHiddenEqual(a2, v7, 4294967294LL);
    v15 = v14 == 0;
    v3 = v19;
    if ( !v15 )
    {
      v15 = ILIsEqualIncludingHiddenEx(v4, (const ITEMIDLIST *)v6[12], 0xFFFFFFFE) == 0;
      v3 = v19;
      if ( !v15 )
        return v6 + 1;
    }
  }
}
