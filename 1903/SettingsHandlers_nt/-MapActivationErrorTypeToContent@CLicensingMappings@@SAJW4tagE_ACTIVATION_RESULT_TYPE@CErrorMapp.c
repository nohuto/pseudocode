/*
 * XREFs of ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x1800F8108
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800F0DA4 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800EC238 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800EE8AC (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800EE8D8 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800F2CA0 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F3908 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CLicensingMappings::MapActivationErrorTypeToContent(int a1, unsigned int a2, const wchar_t **a3)
{
  unsigned int v3; // esi
  __int64 v5; // r8
  int v7; // r13d
  const wchar_t *v8; // rax
  int *v9; // rdx
  unsigned int v10; // ecx
  BYTE *lpData; // rbx
  int v12; // eax
  int v13; // r14d
  int v14; // ecx
  LSTATUS v15; // eax
  int v16; // eax
  LPVOID v17; // rax
  int v18; // r15d
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  signed int v21; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD Type; // [rsp+40h] [rbp-C0h] BYREF
  BYTE *v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  const wchar_t *v26; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+60h] [rbp-A0h]
  const wchar_t *v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+70h] [rbp-90h]
  const wchar_t *v30; // [rsp+78h] [rbp-88h]
  int v31; // [rsp+80h] [rbp-80h]
  const wchar_t *v32; // [rsp+88h] [rbp-78h]
  int v33; // [rsp+90h] [rbp-70h]
  const wchar_t *v34; // [rsp+98h] [rbp-68h]
  int v35; // [rsp+A0h] [rbp-60h]
  const wchar_t *v36; // [rsp+A8h] [rbp-58h]
  int v37; // [rsp+B0h] [rbp-50h]
  const wchar_t *v38; // [rsp+B8h] [rbp-48h]
  int v39; // [rsp+C0h] [rbp-40h]
  const wchar_t *v40; // [rsp+C8h] [rbp-38h]
  int v41; // [rsp+D0h] [rbp-30h]
  const wchar_t *v42; // [rsp+D8h] [rbp-28h]
  int v43; // [rsp+E0h] [rbp-20h]
  const wchar_t *v44; // [rsp+E8h] [rbp-18h]
  int v45; // [rsp+F0h] [rbp-10h]
  const wchar_t *v46; // [rsp+F8h] [rbp-8h]
  int v47; // [rsp+100h] [rbp+0h]
  const wchar_t *v48; // [rsp+108h] [rbp+8h]
  int v49; // [rsp+110h] [rbp+10h]
  const wchar_t *v50; // [rsp+118h] [rbp+18h]
  int v51; // [rsp+120h] [rbp+20h]
  const wchar_t *v52; // [rsp+128h] [rbp+28h]
  int v53; // [rsp+130h] [rbp+30h]
  const wchar_t *v54; // [rsp+138h] [rbp+38h]
  int v55; // [rsp+140h] [rbp+40h]
  const wchar_t *v56; // [rsp+148h] [rbp+48h]

  v3 = 0;
  v5 = a2;
  v7 = 0;
  if ( a1 && a3 )
  {
    v25 = 6;
    v26 = L"SystemSettings_Activation_BLOCKED_PRODUCT_KEY_CONTENT";
    v8 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v27 = 3;
    v28 = L"SystemSettings_Activation_USED_PRODUCT_KEY_CONTENT";
    v9 = &v25;
    v29 = 2;
    v30 = L"SystemSettings_Activation_INVALID_PRODUCT_KEY_CONTENT";
    v32 = L"SystemSettings_Activation_IDS_HARDWARE_OOT_CONTENT";
    v34 = L"SystemSettings_Activation_GEO_BLOCKED_CONTENT";
    v38 = L"SystemSettings_Activation_NETWORK_UNAVAILABLE_CONTENT";
    v40 = L"SystemSettings_Activation_OEM_SLP_CONTENT";
    v42 = L"SystemSettings_Activation_VOLUME_SLP_CONTENT";
    v44 = L"SystemSettings_Activation_OEM_OOT_CONTENT";
    v46 = L"SystemSettings_Activation_SOFTMOD_CONTENT";
    v50 = L"SystemSettings_Activation_COA_CONTENT";
    v52 = L"SystemSettings_Activation_IA_GENERIC_CONTENT";
    v54 = L"SystemSettings_Activation_IA_HOST_NOT_ACTIVATED_CONTENT";
    v56 = L"SystemSettings_Activation_KMS_NOT_FOUND";
    v10 = 0;
    v31 = 7;
    v33 = 10;
    v35 = 8;
    v36 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v37 = 4;
    v39 = 12;
    v41 = 11;
    v43 = 13;
    v45 = 14;
    v47 = 16;
    v48 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v49 = 5;
    v51 = 17;
    v53 = 18;
    v55 = 19;
    while ( a1 != *v9 )
    {
      ++v10;
      v9 += 4;
      if ( v10 >= 0x10 )
        goto LABEL_9;
    }
    v8 = (&v26)[2 * v10];
LABEL_9:
    if ( a1 == 6 && (_DWORD)v5 )
    {
      lpData = 0LL;
      hKey = 0LL;
      v24 = 0LL;
      v12 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
              v5,
              &hKey);
      v21 = v12;
      v13 = v12;
      if ( v12 >= 0 )
      {
        cbData = 0;
        while ( 1 )
        {
          v15 = RegQueryValueExW(hKey, L"DownlevelActivation", 0LL, &Type, lpData, &cbData);
          LOBYTE(v16) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v15, &v21);
          if ( !v16 )
          {
            v13 = v21;
            goto LABEL_28;
          }
          if ( lpData )
            break;
          if ( !cbData )
          {
            v13 = -2147418113;
            goto LABEL_28;
          }
          v17 = MemoryAlloc(cbData);
          SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v24, (__int64)v17);
          lpData = v24;
          if ( !v24 )
          {
            v13 = -2147024882;
LABEL_28:
            v14 = v13;
            goto LABEL_29;
          }
        }
        if ( Type != 4 )
        {
          v13 = -2147024883;
          goto LABEL_28;
        }
        v18 = 0;
        if ( cbData == 4 )
        {
          v7 = *(_DWORD *)lpData;
        }
        else
        {
          v18 = -2147024883;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v18);
        v13 = v18;
        if ( v18 < 0 )
        {
          v14 = v18;
          goto LABEL_29;
        }
      }
      else
      {
        v14 = v12;
LABEL_29:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v13);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v24);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v13 < 0 || (v8 = L"SystemSettings_Activate_DOWNLEVEL_NOT_ACTIVATED", v7 != 1) )
        v8 = L"SystemSettings_Activation_DEFAULT_PRODUCT_KEY_CONTENT";
    }
    *a3 = v8;
  }
  else
  {
    v3 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
