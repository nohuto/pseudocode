/*
 * XREFs of ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1803A3574
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1803A01B4 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x1803A1698 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x1803A3D88 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801F2200 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?ShouldUpdateEstimates@@YAH_K000@Z @ 0x18039E9A8 (-ShouldUpdateEstimates@@YAH_K000@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x18039F824 (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x1803A2C5C (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x1803A3028 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateTimedStats(CProgressDialogUI *this, int a2)
{
  __int64 v4; // rcx
  unsigned int updated; // esi
  __int64 v6; // rdx
  unsigned __int16 v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int16 v9; // r8
  unsigned __int64 v10; // rax
  UINT v11; // ebx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rax
  __int64 v28; // rdx
  unsigned __int16 v29; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int64 v32; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v34[352]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[176]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR v36[176]; // [rsp+300h] [rbp+200h] BYREF
  WCHAR v37[176]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR v38[176]; // [rsp+5C0h] [rbp+4C0h] BYREF
  WCHAR v39[176]; // [rsp+720h] [rbp+620h] BYREF
  WCHAR String[176]; // [rsp+880h] [rbp+780h] BYREF

  v4 = *((_QWORD *)this + 59);
  updated = -2147467259;
  if ( v4 )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) | *(_DWORD *)(*((_QWORD *)this + 32) + 112LL) & 2 )
    {
      updated = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v4 + 40LL))(v4, &v32);
      if ( a2 || v32 - *((_QWORD *)this + 61) > 0x5DC )
      {
        if ( v32 < 0x2710 )
        {
          if ( v32 < 0xBB8 )
          {
            CProgressDialogUI::_UpdatePreflightAndIndeterminateStats((LONGLONG *)this, v6, v7);
          }
          else
          {
            v29 = StrToID(L"SProgressTime");
            Descendent = DirectUI::Element::FindDescendent(this, v29);
            DirectUI::Element::SetAlpha(Descendent, 0);
          }
        }
        else
        {
          updated = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, unsigned __int64 *))(**((_QWORD **)this + 59)
                                                                                            + 64LL))(
                      *((_QWORD *)this + 59),
                      v34,
                      170LL,
                      &v33);
          if ( updated || *((_DWORD *)this + 105) || *((_QWORD *)this + 69) || (v8 = v33, v33 >= 0x5265C00) )
          {
            *((_DWORD *)this + 104) = 0;
            v22 = StrToID(L"SProgressTime");
            v23 = DirectUI::Element::FindDescendent(this, v22);
            DirectUI::Element::SetAlpha(v23, 0);
            v24 = StrToID(L"XProgressTimeLabel");
            v25 = DirectUI::Element::FindDescendent(this, v24);
            DirectUI::Element::SetAlpha(v25, 0);
            v26 = StrToID(L"XProgressTime");
            v27 = DirectUI::Element::FindDescendent(this, v26);
            DirectUI::Element::SetAlpha(v27, 0);
            if ( !*((_QWORD *)this + 69) )
              CProgressDialogUI::_ChangeHeader(this, v28, v9);
          }
          else if ( !*((_DWORD *)this + 104)
                 || ShouldUpdateEstimates(*((_QWORD *)this + 62), v32, *((_QWORD *)this + 63)) )
          {
            v10 = v32;
            *((_QWORD *)this + 63) = v8;
            *((_QWORD *)this + 62) = v10;
            _FormatMessageFromId(0x8083u, Buffer, 0xAAu, v34);
            _FormatMessageFromId(0x809Au, v36, 0xAAu, v34);
            _FormatMessageFromId(0x8084u, v37, 0xAAu, v34);
            v11 = *(_DWORD *)(*((_QWORD *)this + 32) + 128LL) != 0 ? 32903 : 32906;
            _FormatMessageFromId(v11, v38, 0xAAu, Buffer);
            _FormatMessageFromId(v11, v39, 0xAAu, v36);
            _FormatMessageFromId(v11, String, 0xAAu, v37);
            v12 = StrToID(L"XProgressTime");
            v13 = DirectUI::Element::FindDescendent(this, v12);
            DirectUI::Element::SetContentString(v13, v38);
            v14 = StrToID(L"SProgressTime");
            v15 = DirectUI::Element::FindDescendent(this, v14);
            DirectUI::Element::SetContentString(v15, v39);
            v16 = StrToID(L"SProgressTime");
            v17 = DirectUI::Element::FindDescendent(this, v16);
            DirectUI::Element::SetAlpha(v17, 255);
            if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
              SetWindowTextW(*((HWND *)this + 35), String);
            if ( !*((_DWORD *)this + 104) )
            {
              v18 = StrToID(L"XProgressTimeLabel");
              v19 = DirectUI::Element::FindDescendent(this, v18);
              DirectUI::Element::SetAlpha(v19, 255);
              v20 = StrToID(L"XProgressTime");
              v21 = DirectUI::Element::FindDescendent(this, v20);
              DirectUI::Element::SetAlpha(v21, 255);
            }
            *((_DWORD *)this + 104) = 1;
          }
        }
        if ( *(_DWORD *)(*((_QWORD *)this + 32) + 176LL) )
          updated = CProgressDialogUI::_UpdateCalcedStats(this, v32, v9);
        *((_QWORD *)this + 61) = v32;
      }
    }
  }
  return updated;
}
