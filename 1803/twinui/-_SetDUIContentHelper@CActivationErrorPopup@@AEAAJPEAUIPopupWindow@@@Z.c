/*
 * XREFs of ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1800B1728
 * Callers:
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x1800B1218 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x1800AB1A0 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800AB40C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800B1468 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1803AC688 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803AC790 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::_SetDUIContentHelper(CActivationErrorPopup *this, struct IPopupWindow *a2)
{
  int inited; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::DUIXmlParser *v6; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rsi
  __int64 v9; // rax
  int ErrorMessage; // eax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  __int64 v13; // r8
  DirectUI::Element *v14; // rsi
  unsigned int v15; // edx
  const unsigned __int16 *v16; // r14
  __int64 v17; // r9
  int v18; // eax
  struct DirectUI::Element *v19; // rdx
  WCHAR *v21; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h]
  __int64 v23; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned __int16 v25; // [rsp+80h] [rbp+30h] BYREF
  struct DirectUI::Element *v26; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v27; // [rsp+98h] [rbp+48h] BYREF

  v26 = 0LL;
  inited = *((_DWORD *)this + 2);
  if ( inited == -2147024875 )
  {
    inited = CDUIResourceManager::InitThread(
               &g_resmgrActivationErrorPopupDUI,
               *((unsigned int *)this + 3),
               *((_DWORD *)this + 4) & 2);
    *((_DWORD *)this + 2) = inited;
  }
  if ( inited >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrActivationErrorPopupDUI);
    v6 = ParserForThread;
    if ( ParserForThread )
    {
      inited = DirectUI::DUIXmlParser::SetXMLFromResource(
                 ParserForThread,
                 0x2969u,
                 (HINSTANCE)&_ImageBase,
                 (HINSTANCE)&_ImageBase);
      if ( inited >= 0 )
      {
        inited = DirectUI::DUIXmlParser::CreateElement(v6, L"main", v26, 0LL, 0LL, &v26);
        if ( inited >= 0 )
        {
          v7 = StrToID(L"Message");
          Descendent = DirectUI::Element::FindDescendent(v26, v7);
          if ( !Descendent )
            goto LABEL_25;
          v9 = *((_QWORD *)this + 3);
          if ( !*(_DWORD *)(v9 + 20) && !*(_DWORD *)(v9 + 24) )
          {
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            goto LABEL_14;
          }
          v21 = 0LL;
          v22 = 0LL;
          v23 = 0LL;
          ErrorMessage = CActivationErrorPopup::_GetErrorMessage((__int64)this, &v21);
          inited = ErrorMessage;
          if ( ErrorMessage >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v21);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
LABEL_14:
            v11 = StrToID(L"ActionLink");
            v12 = DirectUI::Element::FindDescendent(v26, v11);
            v14 = v12;
            if ( v12 )
            {
              inited = 0;
              v15 = *(_DWORD *)(*((_QWORD *)this + 3) + 28LL);
              if ( v15 )
              {
                v22 = 0LL;
                v23 = 0LL;
                v16 = 0LL;
                v21 = 0LL;
                inited = -2147467259;
                if ( Windows::Internal::ResourceString::FindAndSize(
                       (HINSTANCE)&_ImageBase,
                       v15,
                       v13,
                       (const unsigned __int16 **)&v27,
                       &v25) )
                {
                  v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          &v21,
                          (__int64)v27,
                          v25,
                          v17);
                  v16 = (const unsigned __int16 *)v21;
                  inited = v18;
                }
                if ( inited >= 0 )
                  DirectUI::Element::SetContentString(v14, v16);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
              }
              else
              {
                DirectUI::Element::SetLayoutPos(v12, -3);
              }
              if ( inited >= 0 )
              {
                inited = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)a2 + 344LL))(
                           a2,
                           v26);
                if ( inited >= 0 )
                {
                  v19 = v26;
                  *((_QWORD *)this + 13) = v26;
                  return (unsigned int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                                         (__int64)this + 64,
                                         (__int64)v19,
                                         (__int64)this);
                }
              }
LABEL_26:
              DirectUI::Element::Destroy(v26, 0);
              return (unsigned int)inited;
            }
LABEL_25:
            inited = -2147467259;
            goto LABEL_26;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2289LL,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            (const char *)(unsigned int)ErrorMessage);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        }
      }
    }
  }
  return (unsigned int)inited;
}
