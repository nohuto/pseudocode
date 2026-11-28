/*
 * XREFs of ??0CAssocHandler@@QAE@XZ @ 0x69AB6F44
 * Callers:
 *     ?_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z @ 0x69ABAD24 (-_CreateAssocHandler@@YGJW4AHTYPE@@PBG1PAPAVCAssocHandler@@@Z.c)
 * Callees:
 *     <none>
 */

CAssocHandler *__thiscall CAssocHandler::CAssocHandler(CAssocHandler *this)
{
  CAssocHandler *result; // eax

  *((_DWORD *)this + 26) = -1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_BYTE *)this + 136) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  result = this;
  *(_DWORD *)this = &CAssocHandler::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CAssocHandler::`vftable'{for `IAssocHandler'};
  *((_DWORD *)this + 3) = &CAssocHandler::`vftable'{for `IAssocHandlerWithCompanyName'};
  *((_DWORD *)this + 4) = &CAssocHandler::`vftable'{for `IAssocHandlerPromptCount'};
  *((_DWORD *)this + 5) = &CAssocHandler::`vftable'{for `IAssocHandlerMakeDefault'};
  *((_DWORD *)this + 6) = &CAssocHandler::`vftable'{for `IObjectWithProgID'};
  *((_DWORD *)this + 7) = &CAssocHandler::`vftable'{for `IObjectWithAppUserModelID'};
  *((_DWORD *)this + 8) = &CAssocHandler::`vftable'{for `IAssocHandlerInfo'};
  *((_DWORD *)this + 9) = 1;
  return result;
}
