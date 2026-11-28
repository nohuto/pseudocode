/*
 * XREFs of ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1801D12FC
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801CBD00 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ @ 0x18002EB98 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800442C4 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _lambda_f0194649d148179ad92dedc09106b031_::operator() @ 0x1801135D0 (_lambda_f0194649d148179ad92dedc09106b031_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsReportView@CDefView@@AEAAHXZ @ 0x1801DA5FC (-_IsReportView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_AddColumnVerbsToMenu(CDefView *this, const struct _tagpropertykey *a2, HMENU a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // esi
  int v9; // ebx
  int v10; // edi
  __int64 v11; // rdx
  unsigned __int16 v12; // r8
  int v13; // eax
  HMENU *p_hMenu; // [rsp+30h] [rbp-D0h] BYREF
  int v16[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+44h] [rbp-BCh]
  unsigned int v18[2]; // [rsp+48h] [rbp-B8h] BYREF
  const char *v19; // [rsp+50h] [rbp-B0h]
  const char *v20; // [rsp+58h] [rbp-A8h]
  __int16 v21; // [rsp+60h] [rbp-A0h]
  HMENU hMenu; // [rsp+68h] [rbp-98h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  int v24; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v25; // [rsp+7Ch] [rbp-84h] BYREF
  _BYTE v26[24]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v27[24]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR Buffer[80]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v29[80]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR NewItem[264]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR v31[264]; // [rsp+400h] [rbp+300h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+638h] [rbp+538h]

  v23 = 0LL;
  hMenu = a3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 163) + 120LL))(
         *((_QWORD *)this + 163),
         0LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v23);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 3588LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_36;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 24LL))(v23, &v24);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 3590LL;
    goto LABEL_5;
  }
  if ( v24 > 0 )
  {
    if ( (unsigned int)CDefView::_IsReportView(this) )
    {
      if ( !(unsigned int)operator==((__int64)a2, (__int64)&PKEY_Null) )
      {
        LoadStringW(g_hinst, 0x9150u, Buffer, 80);
        AppendMenuW(hMenu, 0, 0x7049uLL, Buffer);
      }
      LoadStringW(g_hinst, 0x9151u, Buffer, 80);
      AppendMenuW(hMenu, 0, 0x704AuLL, Buffer);
      AppendMenuW(hMenu, 0x800u, 0LL, 0LL);
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v23 + 32LL))(v23, 0LL, v27) >= 0
      && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**((_QWORD **)this + 163) + 136LL))(
           *((_QWORD *)this + 163),
           v27,
           NewItem,
           260LL) >= 0 )
    {
      AppendMenuW(hMenu, 9u, 0x7500uLL, NewItem);
    }
    v8 = 0;
    v9 = 1;
    v10 = 1;
    do
    {
      if ( v10 >= v24 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v23 + 32LL))(v23, (unsigned int)v10, v26) >= 0
        && (*(int (__fastcall **)(_QWORD, _BYTE *, unsigned int *))(**((_QWORD **)this + 163) + 152LL))(
             *((_QWORD *)this + 163),
             v26,
             &v25) >= 0
        && (v25 & 0x100) == 0 )
      {
        if ( (v25 & 0x80u) == 0 || (v25 & 0x10) != 0 )
        {
          if ( v9 < 25
            && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**((_QWORD **)this + 163) + 136LL))(
                 *((_QWORD *)this + 163),
                 v26,
                 v31,
                 260LL) >= 0 )
          {
            AppendMenuW(hMenu, (v25 >> 1) & 8, (unsigned int)(v10 + 29952), v31);
          }
          ++v9;
        }
        else
        {
          v8 = 1;
        }
      }
      ++v10;
    }
    while ( v9 <= 25 );
    p_hMenu = &hMenu;
    *(_QWORD *)v18 = retaddr;
    v19 = "shell\\shell32\\defview.cpp";
    v20 = "ColumnShowFriendlyDateOption";
    v21 = 3659;
    if ( wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::__private_IsEnabled() )
    {
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v16);
      v13 = lambda_f0194649d148179ad92dedc09106b031_::operator()(&p_hMenu, v11, v12);
      if ( v13 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v13,
          (__int64)v16,
          (struct wil::ThreadErrorContext *)0xD121C2,
          (__int64)v18);
      if ( *(_QWORD *)v16 )
        *(_DWORD *)(*(_QWORD *)v16 + 16LL) = v17;
    }
    if ( v8 || v9 > 25 )
    {
      LoadStringW(g_hinst, 0x1099u, v29, 80);
      AppendMenuW(hMenu, 0x800u, 0LL, 0LL);
      AppendMenuW(hMenu, 0, 0x7033uLL, v29);
    }
  }
  v6 = 0;
LABEL_36:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  return v6;
}
