/*
 * XREFs of ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800988B8
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180091D6C (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800A0C20 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x1800338DC (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x180033924 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x180098A84 (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18009B910 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180118373 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

struct CAnyAlias *__fastcall CChangeNotify::_FindAlias(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const ITEMIDLIST *a3)
{
  __int64 v5; // rsi
  const struct _ITEMIDLIST_ABSOLUTE *v6; // r14
  int v7; // eax
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // rbx
  size_t v11; // r11
  const struct _ITEMIDLIST_ABSOLUTE *v12; // rdx
  int v13; // r8d
  int v14; // ecx
  int v15; // eax
  unsigned int v17; // [rsp+30h] [rbp-30h] BYREF
  char *v18; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h]
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF

  v18 = (char *)this + 80;
  v19 = 0LL;
  while ( (unsigned int)CLinkedWalk<CAnyAlias>::Step(&v18) )
  {
    v5 = v19 + 8;
    if ( !v19 )
      v5 = 0LL;
    v6 = *(const struct _ITEMIDLIST_ABSOLUTE **)(v5 + 8);
    v21 = 0LL;
    v7 = STORAGE_SHGetDesktopFolderWorker(&v21);
    v8 = v21;
    v9 = v7;
    if ( v7 >= 0 )
    {
      v10 = 0x10000000LL;
      if ( a2 == v6 )
        goto LABEL_23;
      v11 = ILGetSizeAndDepth(a2, &v17);
      v12 = v6;
      v13 = 0;
      v14 = 0;
      if ( v6 )
      {
        v14 = 2;
        do
        {
          if ( !*(_WORD *)v12 )
            break;
          ++v13;
          v14 += *(unsigned __int16 *)v12;
          v12 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v12 + *(unsigned __int16 *)v12);
        }
        while ( v12 );
      }
      if ( (_DWORD)v11 == v14 && v17 == v13 && !memcmp_0(a2, v6, v11) )
      {
LABEL_23:
        v9 = 0;
      }
      else
      {
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
               v8,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v20) < 0 )
          v10 = 0LL;
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        v15 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v8 + 56LL))(
                v8,
                v10,
                a2,
                v6);
        v8 = v21;
        v9 = v15;
      }
    }
    if ( v8 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( !v9
      && ILIsHiddenEqual((__int64)a2, (__int64)v6, -2)
      && ILIsEqualIncludingHiddenEx(a3, *(const ITEMIDLIST **)(v5 + 88), 0xFFFFFFFE) )
    {
      return (struct CAnyAlias *)v5;
    }
  }
  return 0LL;
}
