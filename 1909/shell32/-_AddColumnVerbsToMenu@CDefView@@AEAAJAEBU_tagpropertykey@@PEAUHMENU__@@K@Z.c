/*
 * XREFs of ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1801D0AFC
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801CB500 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ @ 0x18005E0A4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C2A00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _lambda_2ce2a3c9bf50d8fbde4af1781c9761a8_::operator() @ 0x180112E4C (_lambda_2ce2a3c9bf50d8fbde4af1781c9761a8_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_IsReportView@CDefView@@AEAAHXZ @ 0x1801D9DFC (-_IsReportView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_AddColumnVerbsToMenu(CDefView *this, const struct _tagpropertykey *a2, HMENU a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // esi
  int v9; // ebx
  int v10; // edi
  bool v11; // dl
  __int64 v12; // rdx
  unsigned __int16 v13; // r8
  int v14; // eax
  HMENU *p_hMenu; // [rsp+30h] [rbp-D0h] BYREF
  int v17[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+44h] [rbp-BCh]
  unsigned int v19[2]; // [rsp+48h] [rbp-B8h] BYREF
  const char *v20; // [rsp+50h] [rbp-B0h]
  const char *v21; // [rsp+58h] [rbp-A8h]
  __int16 v22; // [rsp+60h] [rbp-A0h]
  HMENU hMenu; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v26; // [rsp+7Ch] [rbp-84h] BYREF
  _BYTE v27[24]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v28[24]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR Buffer[80]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v30[80]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR NewItem[264]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR v32[264]; // [rsp+400h] [rbp+300h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+638h] [rbp+538h]

  v24 = 0LL;
  hMenu = a3;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 163) + 120LL))(
         *((_QWORD *)this + 163),
         0LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v24);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 3563LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_36;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 24LL))(v24, &v25);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 3565LL;
    goto LABEL_5;
  }
  if ( v25 > 0 )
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
    if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v24 + 32LL))(v24, 0LL, v28) >= 0
      && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**((_QWORD **)this + 163) + 136LL))(
           *((_QWORD *)this + 163),
           v28,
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
      if ( v10 >= v25 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v24 + 32LL))(v24, (unsigned int)v10, v27) >= 0
        && (*(int (__fastcall **)(_QWORD, _BYTE *, unsigned int *))(**((_QWORD **)this + 163) + 152LL))(
             *((_QWORD *)this + 163),
             v27,
             &v26) >= 0
        && (v26 & 0x100) == 0 )
      {
        if ( (v26 & 0x80u) == 0 || (v26 & 0x10) != 0 )
        {
          if ( v9 < 25
            && (*(int (__fastcall **)(_QWORD, _BYTE *, WCHAR *, __int64))(**((_QWORD **)this + 163) + 136LL))(
                 *((_QWORD *)this + 163),
                 v27,
                 v32,
                 260LL) >= 0 )
          {
            AppendMenuW(hMenu, (v26 >> 1) & 8, (unsigned int)(v10 + 29952), v32);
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
    *(_QWORD *)v19 = retaddr;
    v20 = "shell\\shell32\\defview.cpp";
    v21 = "ColumnShowFriendlyDateOption";
    v22 = 3634;
    if ( wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::__private_IsEnabled() )
    {
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v17, v11);
      v14 = lambda_2ce2a3c9bf50d8fbde4af1781c9761a8_::operator()(&p_hMenu, v12, v13);
      if ( v14 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v14,
          (__int64)v17,
          (struct wil::ThreadErrorContext *)0xD121C2,
          (__int64)v19);
      if ( *(_QWORD *)v17 )
        *(_DWORD *)(*(_QWORD *)v17 + 16LL) = v18;
    }
    if ( v8 || v9 > 25 )
    {
      LoadStringW(g_hinst, 0x1099u, v30, 80);
      AppendMenuW(hMenu, 0x800u, 0LL, 0LL);
      AppendMenuW(hMenu, 0, 0x7033uLL, v30);
    }
  }
  v6 = 0;
LABEL_36:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  return v6;
}
