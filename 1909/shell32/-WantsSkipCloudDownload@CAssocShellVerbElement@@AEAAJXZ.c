/*
 * XREFs of ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x180203388
 * Callers:
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180002BC0 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 * Callees:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003020 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x18003CB54 (--1CAppPathReader@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x1801BBFCC (--1StateRepositoryFileTypeAssocReader@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x18020537C (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z @ 0x180205A70 (-Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z.c)
 *     ?WantsSkipCloudDownload@StateRepositoryFileTypeAssocReader@@QEAAJPEA_N@Z @ 0x1802062F8 (-WantsSkipCloudDownload@StateRepositoryFileTypeAssocReader@@QEAAJPEA_N@Z.c)
 */

__int64 __fastcall CAssocShellVerbElement::WantsSkipCloudDownload(CAssocShellVerbElement *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  int v5; // eax
  __int64 v6; // rbx
  int v7; // ebx
  __int64 v8; // rbx
  int v9; // eax
  void *v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+28h] [rbp-19h]
  bool v15; // [rsp+38h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-1h] BYREF
  unsigned __int16 *v17; // [rsp+48h] [rbp+7h] BYREF
  LPVOID v18; // [rsp+50h] [rbp+Fh] BYREF
  __int128 v19; // [rsp+58h] [rbp+17h] BYREF
  __int64 v20; // [rsp+68h] [rbp+27h] BYREF
  int v21; // [rsp+70h] [rbp+2Fh]
  __int64 v22; // [rsp+78h] [rbp+37h]
  int v23; // [rsp+80h] [rbp+3Fh]
  char *v24; // [rsp+88h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v18 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v18,
    0LL);
  if ( (int)CAssocShellVerbElement::QueryString((__int64)this + 8, 33619975, 0LL, (PCWSTR *)&v18) >= 0 )
  {
    v4 = -1LL;
    v21 = -1;
    v23 = -1;
    v20 = 0LL;
    v22 = 0LL;
    v24 = 0LL;
    do
      ++v4;
    while ( *((_WORD *)v18 + v4) );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v3, v2, (const WCHAR *)v18, v4, v14, &v24);
    if ( v5 >= 0 )
    {
      if ( (unsigned int)CAppPathReader::DoesValueExist((CAppPathReader *)&v20, L"SkipCloudDownload") )
      {
        CAppPathReader::~CAppPathReader((CAppPathReader *)&v20);
        v7 = 0;
        goto LABEL_30;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3007LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
        (const char *)(unsigned int)v5);
    }
    CAppPathReader::~CAppPathReader((CAppPathReader *)&v20);
  }
  v6 = *((_QWORD *)this + 5);
  v17 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v17,
    0LL);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)(v6 + 8) + 24LL))(
         v6 + 8,
         458756LL,
         0LL,
         &v17);
  if ( v7 >= 0 )
  {
    v8 = *((_QWORD *)this + 5);
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v9 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)(v8 + 32) + 40LL))(v8 + 32, &pv);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBCD,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
        (const char *)(unsigned int)v9);
LABEL_23:
      v10 = pv;
      goto LABEL_26;
    }
    v10 = pv;
    if ( v17 && pv && *(_WORD *)pv == 46 )
    {
      v19 = 0LL;
      v11 = StateRepositoryFileTypeAssocReader::Init(
              (StateRepositoryFileTypeAssocReader *)&v19,
              v17,
              (const unsigned __int16 *)pv);
      v7 = v11;
      if ( v11 < 0 )
      {
        v12 = 3026LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
          (const char *)(unsigned int)v11);
LABEL_22:
        StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((HSTRING *)&v19);
        goto LABEL_23;
      }
      v11 = StateRepositoryFileTypeAssocReader::WantsSkipCloudDownload((StateRepositoryFileTypeAssocReader *)&v19, &v15);
      v7 = v11;
      if ( v11 < 0 )
      {
        v12 = 3028LL;
        goto LABEL_19;
      }
      if ( v15 )
      {
        v7 = 0;
        goto LABEL_22;
      }
      StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((HSTRING *)&v19);
      v10 = pv;
    }
    v7 = -2147023728;
LABEL_26:
    if ( v10 )
      CoTaskMemFree(v10);
  }
  if ( v17 )
    CoTaskMemFree(v17);
LABEL_30:
  if ( v18 )
    CoTaskMemFree(v18);
  return (unsigned int)v7;
}
