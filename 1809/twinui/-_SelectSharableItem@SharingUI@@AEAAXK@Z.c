/*
 * XREFs of ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x18038F7B0
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038CB30 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdateMainView@SharingUI@@AEAAXXZ @ 0x180390474 (-_UpdateMainView@SharingUI@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0z @ 0x18000A56C (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z @ 0x180369EC8 (-FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z.c)
 *     WPP_SF_qd @ 0x18036BE7C (WPP_SF_qd.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x18038C11C (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18038DD10 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18038EA8C (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x180390078 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     WPP_SF_qddd @ 0x180390820 (WPP_SF_qddd.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803EED50 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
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
  __int64 v13; // rcx
  signed int v14; // [rsp+20h] [rbp-40h]
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  int v18; // [rsp+80h] [rbp+20h] BYREF

  v15 = 0LL;
  v2 = (const unsigned __int16 **)((char *)this + 272);
  v16 = 0LL;
  v17 = 0LL;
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
    v14 = v5;
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Bu,
      (__int64)&WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids,
      this,
      v14);
  }
  if ( v6 < 0 )
    goto LABEL_17;
  v7 = StrToID(L"eSelectorButton");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  v6 = DUI_SetDescendentElementText(Descendent, L"eTitle", *v2, 0LL);
  if ( v6 < 0 )
    goto LABEL_17;
  v9 = *((_QWORD *)this + 27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, a2, &v18, &v15);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 12), 28LL, v10, this, a2, v6, v18);
  }
  if ( v6 < 0 )
    goto LABEL_17;
  v6 = v18;
  if ( v18 < 0 )
    goto LABEL_17;
  v6 = SharingUI::_EnumSharingTargets(this);
  if ( v6 < 0 )
    goto LABEL_17;
  v11 = StrToID(L"eMainView");
  v12 = DirectUI::Element::FindDescendent(this, v11);
  SharingUI::_TransitionViewTo(this, v12, 1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0z(v13, (__int64)&PerfTrack_Share_InvokeToApplistShown_Stop, *((const wchar_t **)this + 33));
  v6 = SharingUI::HandleMinShareIfNecessary(this);
  if ( v6 < 0 )
LABEL_17:
    SharingUI::_ConvertHResultIntoUserMessage((__int64)this, 0, v6, v15, 1u);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
}
