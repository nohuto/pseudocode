/*
 * XREFs of ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x1800DBE4C
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800D49A4 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800CFDB0 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800D241C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800D2448 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800D6810 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800D7480 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CLicensingMappings::MapActivationErrorTypeToContent(int a1, int a2, const wchar_t **a3)
{
  int v3; // r15d
  unsigned int v7; // r12d
  const wchar_t *v8; // rdx
  int *v9; // rcx
  __int64 v10; // rax
  BYTE *lpData; // rbx
  int v12; // eax
  HKEY v13; // rdi
  int v14; // esi
  int v15; // ecx
  LSTATUS v16; // eax
  int v17; // eax
  LPVOID v18; // rax
  int v19; // r14d
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  signed int v22; // [rsp+34h] [rbp-CCh] BYREF
  DWORD Type; // [rsp+38h] [rbp-C8h] BYREF
  BYTE *v24; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  const wchar_t *v27; // [rsp+58h] [rbp-A8h]
  int v28; // [rsp+60h] [rbp-A0h]
  const wchar_t *v29; // [rsp+68h] [rbp-98h]
  int v30; // [rsp+70h] [rbp-90h]
  const wchar_t *v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+80h] [rbp-80h]
  const wchar_t *v33; // [rsp+88h] [rbp-78h]
  int v34; // [rsp+90h] [rbp-70h]
  const wchar_t *v35; // [rsp+98h] [rbp-68h]
  int v36; // [rsp+A0h] [rbp-60h]
  const wchar_t *v37; // [rsp+A8h] [rbp-58h]
  int v38; // [rsp+B0h] [rbp-50h]
  const wchar_t *v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+C0h] [rbp-40h]
  const wchar_t *v41; // [rsp+C8h] [rbp-38h]
  int v42; // [rsp+D0h] [rbp-30h]
  const wchar_t *v43; // [rsp+D8h] [rbp-28h]
  int v44; // [rsp+E0h] [rbp-20h]
  const wchar_t *v45; // [rsp+E8h] [rbp-18h]
  int v46; // [rsp+F0h] [rbp-10h]
  const wchar_t *v47; // [rsp+F8h] [rbp-8h]
  int v48; // [rsp+100h] [rbp+0h]
  const wchar_t *v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+110h] [rbp+10h]
  const wchar_t *v51; // [rsp+118h] [rbp+18h]
  int v52; // [rsp+120h] [rbp+20h]
  const wchar_t *v53; // [rsp+128h] [rbp+28h]
  int v54; // [rsp+130h] [rbp+30h]
  const wchar_t *v55; // [rsp+138h] [rbp+38h]
  int v56; // [rsp+140h] [rbp+40h]
  const wchar_t *v57; // [rsp+148h] [rbp+48h]

  v3 = 0;
  v7 = 0;
  if ( a1 && a3 )
  {
    v26 = 6;
    v27 = L"SystemSettings_Activation_BLOCKED_PRODUCT_KEY_CONTENT";
    v8 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v28 = 3;
    v29 = L"SystemSettings_Activation_USED_PRODUCT_KEY_CONTENT";
    v9 = &v26;
    v30 = 2;
    v31 = L"SystemSettings_Activation_INVALID_PRODUCT_KEY_CONTENT";
    v33 = L"SystemSettings_Activation_IDS_HARDWARE_OOT_CONTENT";
    v35 = L"SystemSettings_Activation_GEO_BLOCKED_CONTENT";
    v39 = L"SystemSettings_Activation_NETWORK_UNAVAILABLE_CONTENT";
    v41 = L"SystemSettings_Activation_OEM_SLP_CONTENT";
    v43 = L"SystemSettings_Activation_VOLUME_SLP_CONTENT";
    v45 = L"SystemSettings_Activation_OEM_OOT_CONTENT";
    v47 = L"SystemSettings_Activation_SOFTMOD_CONTENT";
    v51 = L"SystemSettings_Activation_COA_CONTENT";
    v53 = L"SystemSettings_Activation_IA_GENERIC_CONTENT";
    v55 = L"SystemSettings_Activation_IA_HOST_NOT_ACTIVATED_CONTENT";
    v57 = L"SystemSettings_Activation_KMS_NOT_FOUND";
    v10 = 0LL;
    v32 = 7;
    v34 = 10;
    v36 = 8;
    v37 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v38 = 4;
    v40 = 12;
    v42 = 11;
    v44 = 13;
    v46 = 14;
    v48 = 16;
    v49 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v50 = 5;
    v52 = 17;
    v54 = 18;
    v56 = 19;
    while ( a1 != *v9 )
    {
      v10 = (unsigned int)(v10 + 1);
      v9 += 4;
      if ( (unsigned int)v10 >= 0x10 )
        goto LABEL_9;
    }
    v8 = (&v27)[2 * v10];
LABEL_9:
    if ( a1 == 6 && a2 )
    {
      lpData = 0LL;
      v24 = 0LL;
      hKey = 0LL;
      v12 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
              (__int64)a3,
              &hKey);
      v13 = hKey;
      v14 = v12;
      v22 = v12;
      if ( v12 >= 0 )
      {
        cbData = 0;
        while ( 1 )
        {
          v16 = RegQueryValueExW(v13, L"DownlevelActivation", 0LL, &Type, lpData, &cbData);
          LOBYTE(v17) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v16, &v22);
          if ( !v17 )
          {
            v14 = v22;
            goto LABEL_28;
          }
          if ( lpData )
            break;
          if ( !cbData )
          {
            v14 = -2147418113;
            goto LABEL_28;
          }
          v18 = MemoryAlloc(cbData);
          SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v24, (__int64)v18);
          lpData = v24;
          if ( !v24 )
          {
            v14 = -2147024882;
LABEL_28:
            v15 = v14;
            goto LABEL_29;
          }
        }
        if ( Type != 4 )
        {
          v14 = -2147024883;
          goto LABEL_28;
        }
        v19 = 0;
        if ( cbData == 4 )
        {
          v3 = *(_DWORD *)lpData;
        }
        else
        {
          v19 = -2147024883;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v19);
        v14 = v19;
        if ( v19 < 0 )
        {
          v15 = v19;
          goto LABEL_29;
        }
      }
      else
      {
        v15 = v12;
LABEL_29:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v14);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v24);
      if ( v13 )
        RegCloseKey(v13);
      if ( v14 < 0 || (v8 = L"SystemSettings_Activate_DOWNLEVEL_NOT_ACTIVATED", v3 != 1) )
        v8 = L"SystemSettings_Activation_DEFAULT_PRODUCT_KEY_CONTENT";
    }
    *a3 = v8;
  }
  else
  {
    v7 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}
