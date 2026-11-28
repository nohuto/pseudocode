/*
 * XREFs of ?LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ @ 0x180423730
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001B690 (SHFormatResMessageArgAlloc.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x1800A7868 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800B77A8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180104660 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COtherUsersBarrierPage::LayoutInitialized(COtherUsersBarrierPage *this)
{
  _QWORD *v2; // rsi
  int UIStatusAndMemberCountFromRegCache; // r14d
  unsigned int v4; // edi
  struct DirectUI::Element *v5; // rbp
  wchar_t **v6; // rbx
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_QWORD *)((char *)this + 24);
  UIStatusAndMemberCountFromRegCache = GetUIStatusAndMemberCountFromRegCache(
                                         (COtherUsersBarrierPage *)((char *)this + 16),
                                         (unsigned __int16 **)this + 3,
                                         (unsigned __int16 **)this + 4,
                                         (unsigned int *)this + 10);
  if ( UIStatusAndMemberCountFromRegCache >= 0 && *v2 )
  {
    v4 = 0;
    v5 = (COtherUsersBarrierPage *)((char *)this - 224);
    v6 = &off_1805D8F20;
    do
    {
      v7 = StrToID(*v6);
      if ( DirectUI::Element::FindDescendent(v5, v7) )
      {
        v10 = 0LL;
        if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, *((unsigned int *)v6 + 2), (__int64)&v10, *v2) >= 0 )
          DUI_SetDescendentElementText(v5, *v6, v10, (unsigned __int64)g_hinst);
        v8 = v10;
        v10 = 0LL;
        CTContainer_PolicyLocalMem::DestroyMem(v8);
      }
      ++v4;
      v6 += 2;
    }
    while ( v4 < 3 );
  }
  return (unsigned int)UIStatusAndMemberCountFromRegCache;
}
