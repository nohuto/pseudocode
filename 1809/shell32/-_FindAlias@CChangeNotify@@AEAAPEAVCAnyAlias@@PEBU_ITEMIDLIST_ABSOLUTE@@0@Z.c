/*
 * XREFs of ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180040114
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180025814 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003F520 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800402EC (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18004045C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x1800AA330 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800AA378 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

struct CAnyAlias *__fastcall CChangeNotify::_FindAlias(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rsi
  const struct _ITEMIDLIST_ABSOLUTE *v7; // r14
  int v8; // eax
  __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // rbx
  size_t v12; // r9
  const struct _ITEMIDLIST_ABSOLUTE *v13; // rdx
  int v14; // r8d
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  unsigned int v19; // [rsp+30h] [rbp-30h] BYREF
  char *v20; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h]
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF

  v20 = (char *)this + 80;
  v21 = 0LL;
  while ( (unsigned int)CLinkedWalk<CAnyAlias>::Step(&v20) )
  {
    v6 = v21 + 8;
    if ( !v21 )
      v6 = 0LL;
    v7 = *(const struct _ITEMIDLIST_ABSOLUTE **)(v6 + 8);
    v23 = 0LL;
    v8 = STORAGE_SHGetDesktopFolderWorker(&v23, v5);
    v9 = v23;
    v10 = v8;
    if ( v8 >= 0 )
    {
      v11 = 0x10000000LL;
      if ( a2 == v7 )
        goto LABEL_24;
      v12 = ILGetSizeAndDepth(a2, &v19);
      v13 = v7;
      v14 = 0;
      v15 = 0;
      if ( v7 )
      {
        v15 = 2;
        do
        {
          if ( !*(_WORD *)v13 )
            break;
          ++v14;
          v15 += *(unsigned __int16 *)v13;
          v13 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v13 + *(unsigned __int16 *)v13);
        }
        while ( v13 );
      }
      if ( (_DWORD)v12 == v15 && v19 == v14 && !memcmp_0(a2, v7, v12) )
      {
LABEL_24:
        v10 = 0;
      }
      else
      {
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v9)(
               v9,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v22) < 0 )
          v11 = 0LL;
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        v16 = (*(__int64 (__fastcall **)(__int64, __int64, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v9 + 56LL))(
                v9,
                v11,
                a2,
                v7);
        v9 = v23;
        v10 = v16;
      }
    }
    if ( v9 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v17 = v10 == 0;
    if ( !v10 )
      v17 = ILIsHiddenEqual(a2, v7, 4294967294LL);
    if ( v17 && (unsigned int)ILIsEqualIncludingHiddenEx(a3, *(_QWORD *)(v6 + 88), 4294967294LL) )
      return (struct CAnyAlias *)v6;
  }
  return 0LL;
}
