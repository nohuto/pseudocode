/*
 * XREFs of ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x1803AF5D8
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AC9A0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x1803B0294 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x180388780 (-FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 *     WPP_SF_qd @ 0x18038A6AC (WPP_SF_qd.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1803ABE1C (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1803ADBF4 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1803AE8C0 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803AFE98 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     WPP_SF_qddd @ 0x1803B0664 (WPP_SF_qddd.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1804182F0 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

void __fastcall SharingUI::_SelectSharableItem(SharingUI *this, unsigned int a2)
{
  const unsigned __int16 **v2; // r14
  signed int v5; // eax
  signed int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v9; // rbx
  __int64 v10; // r8
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  signed int v13; // [rsp+20h] [rbp-40h]
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+80h] [rbp+20h] BYREF

  v14 = 0LL;
  v2 = (const unsigned __int16 **)((char *)this + 272);
  v15 = 0LL;
  v16 = 0LL;
  FreeSharableItemDescriptor((LPVOID *)this + 34);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const unsigned __int16 **))(**((_QWORD **)this + 27) + 48LL))(
         *((_QWORD *)this + 27),
         a2,
         v2);
  v6 = v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v13 = v5;
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Bu,
      (__int64)&WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids,
      this,
      v13);
  }
  if ( v6 < 0 )
    goto LABEL_17;
  v7 = StrToID(L"eSelectorButton");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  v6 = DUI_SetDescendentElementText(Descendent, L"eTitle", *v2, 0LL);
  if ( v6 < 0 )
    goto LABEL_17;
  v9 = *((_QWORD *)this + 27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, a2, &v17, &v14);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 12), 28LL, v10, this, a2, v6, v17);
  }
  if ( v6 < 0 )
    goto LABEL_17;
  v6 = v17;
  if ( v17 < 0 )
    goto LABEL_17;
  v6 = SharingUI::_EnumSharingTargets(this);
  if ( v6 < 0 )
    goto LABEL_17;
  v11 = StrToID(L"eMainView");
  v12 = DirectUI::Element::FindDescendent(this, v11);
  SharingUI::_TransitionViewTo(this, v12, 1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0z(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&PerfTrack_Share_InvokeToApplistShown_Stop,
      *((const wchar_t **)this + 33));
  v6 = SharingUI::HandleMinShareIfNecessary(this);
  if ( v6 < 0 )
LABEL_17:
    SharingUI::_ConvertHResultIntoUserMessage((__int64)this, 0, v6, v14, 1u);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
}
