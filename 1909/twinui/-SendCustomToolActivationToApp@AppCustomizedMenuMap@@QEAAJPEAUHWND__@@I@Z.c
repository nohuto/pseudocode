/*
 * XREFs of ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029223C
 * Callers:
 *     ?_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z @ 0x180284F2C (-_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180133A80 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18028CC88 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?Invoke@MenuSection@@QEAAJIPEBG@Z @ 0x180290EBC (-Invoke@MenuSection@@QEAAJIPEBG@Z.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1802941E4 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x180294F3C (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 */

__int64 __fastcall AppCustomizedMenuMap::SendCustomToolActivationToApp(AppCustomizedMenuMap *this, HWND a2, int a3)
{
  int v5; // ecx
  const unsigned __int16 *v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  _QWORD v10[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+78h] [rbp+20h] BYREF

  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v12, a2);
  if ( v12 != *(_QWORD *)this )
  {
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v10, (__int64 **)(v12 + 40));
    if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                            v5,
                            (unsigned int)v10,
                            a3,
                            (unsigned int)&v12,
                            (__int64)&v13) )
    {
      v6 = (const unsigned __int16 *)((char *)this + 208);
      if ( *((_QWORD *)this + 29) >= 8uLL )
        v6 = *(const unsigned __int16 **)v6;
      v7 = MenuSection::Invoke(
             *(MenuSection **)(v10[0] + 16LL * (unsigned int)v12),
             *(unsigned int *)(168LL * (unsigned int)v13
                             + *(_QWORD *)(*(_QWORD *)(v10[0] + 16LL * (unsigned int)v12) + 8LL)),
             v6);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x372,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v7);
        std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)v10);
        return v8;
      }
    }
    std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)v10);
  }
  return 0LL;
}
