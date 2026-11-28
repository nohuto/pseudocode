/*
 * XREFs of ?LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ @ 0x1803FF4E0
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x180017770 (SHFormatResMessageArgAlloc.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x180034D60 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800A8AF0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1800F8440 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall COtherUsersBarrierPage::LayoutInitialized(COtherUsersBarrierPage *this)
{
  __int64 *v1; // rsi
  int UIStatusAndMemberCountFromRegCache; // ebp
  struct DirectUI::Element *v4; // r14
  unsigned int v5; // edi
  const unsigned __int16 **v6; // rbx
  unsigned __int16 v7; // ax
  __int64 v8; // r9
  __int64 v9; // rdx
  unsigned __int16 *v10; // rcx
  unsigned __int16 *v12; // [rsp+20h] [rbp-28h] BYREF

  v1 = (__int64 *)((char *)this + 24);
  UIStatusAndMemberCountFromRegCache = GetUIStatusAndMemberCountFromRegCache(
                                         (COtherUsersBarrierPage *)((char *)this + 16),
                                         (unsigned __int16 **)this + 3,
                                         (unsigned __int16 **)this + 4,
                                         (unsigned int *)this + 10);
  if ( UIStatusAndMemberCountFromRegCache >= 0 && *v1 )
  {
    v4 = (COtherUsersBarrierPage *)((char *)this - 224);
    v5 = 0;
    v6 = (const unsigned __int16 **)&off_1805AF4D0;
    do
    {
      v7 = StrToID(*v6);
      if ( DirectUI::Element::FindDescendent(v4, v7) )
      {
        v8 = *v1;
        v9 = *((unsigned int *)v6 + 2);
        v12 = 0LL;
        if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, v9, (__int64)&v12, v8) >= 0 )
          DUI_SetDescendentElementText(v4, *v6, v12, (unsigned __int64)g_hinst);
        v10 = v12;
        v12 = 0LL;
        CTContainer_PolicyLocalMem::DestroyMem(v10);
      }
      ++v5;
      v6 += 2;
    }
    while ( v5 < 3 );
  }
  return (unsigned int)UIStatusAndMemberCountFromRegCache;
}
