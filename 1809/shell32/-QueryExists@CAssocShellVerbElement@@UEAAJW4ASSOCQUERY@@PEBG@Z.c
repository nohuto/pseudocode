/*
 * XREFs of ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180006840
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180006C80 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     CAssocElement::_QuerySourceAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e___ @ 0x180006ACC (CAssocElement--_QuerySourceAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e___.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180006C80 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x18002F9E8 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1802024FC (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 */

__int64 __fastcall CAssocShellVerbElement::QueryExists(__int64 a1, unsigned int a2, __int64 a3)
{
  int v5; // ebx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r9
  int v10; // eax
  int v11; // [rsp+20h] [rbp-50h]
  int v12; // [rsp+20h] [rbp-50h]
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  int v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  pv = (LPVOID)(a1 - 8);
  v5 = CAssocElement::_QuerySourceAny__lambda_bcd305fd083f4aeb8096fbc5ca79e32e___(a1 - 8, 393216LL, a2, a3, &pv);
  if ( v5 < 0 )
  {
    if ( a2 == 393246 )
    {
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v5 = CAssocShellVerbElement::QueryString(a1, 33619975LL, 0LL, &pv);
      if ( v5 >= 0 )
      {
        v9 = -1LL;
        v15 = -1;
        v17 = -1;
        v14 = 0LL;
        v16 = 0LL;
        v18 = 0LL;
        do
          ++v9;
        while ( *((_WORD *)pv + v9) );
        v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, (_DWORD)pv, v9, v11, (__int64)&v18);
        if ( v10 >= 0 )
        {
          if ( !(unsigned int)CAppPathReader::DoesValueExist((CAppPathReader *)&v14, L"SkipCloudDownload") )
            v5 = -2147023728;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xBBD,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
            (const char *)(unsigned int)v10,
            v12);
        }
        CAppPathReader::~CAppPathReader((CAppPathReader *)&v14);
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    else if ( a2 == 33685521 && !StrCmpICW((LPCWSTR)(a1 + 40), L"runas") )
    {
      return 0;
    }
  }
  return (unsigned int)v5;
}
