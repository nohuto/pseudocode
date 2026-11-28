/*
 * XREFs of ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800D69B0
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800D49A4 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800CFDB0 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?Reset@?$SP@GV?$SP_HLOCAL@G@@@@QEAAXXZ @ 0x1800D1120 (-Reset@-$SP@GV-$SP_HLOCAL@G@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800D241C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800D2448 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800D24CC (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x1800D2538 (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800D6810 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800D7458 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800D7480 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800D752C (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18024FB10 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2)
{
  __int64 v4; // r8
  int v5; // eax
  int v6; // esi
  int v7; // eax
  int v8; // eax
  BYTE *v9; // rbx
  int v10; // eax
  HKEY v11; // rdi
  int v12; // ecx
  LSTATUS v13; // eax
  int v14; // eax
  LPVOID v15; // rax
  int v16; // eax
  unsigned __int16 *v17; // rax
  LPBYTE lpData; // [rsp+20h] [rbp-40h]
  LPCWSTR pwsz; // [rsp+30h] [rbp-30h] BYREF
  BYTE *v21; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v22; // [rsp+40h] [rbp-20h] BYREF
  HKEY hKey[3]; // [rsp+48h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+A0h] [rbp+40h] BYREF
  signed int v25; // [rsp+B0h] [rbp+50h] BYREF
  DWORD Type; // [rsp+B8h] [rbp+58h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v22 = 0LL;
  pwsz = 0LL;
  v4 = *((unsigned int *)this + 54);
  if ( (unsigned int)(v4 - 17) <= 1 )
  {
    v5 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
           L"https://go.microsoft.com/fwlink/?LinkId=279981",
           (__int64)&pwsz,
           v4);
    v6 = v5;
    if ( v5 < 0 )
      goto LABEL_51;
    v7 = 279981;
    goto LABEL_49;
  }
  if ( (unsigned int)(v4 - 12) <= 1 )
  {
    v5 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
           L"https://go.microsoft.com/fwlink/?LinkId=210329",
           (__int64)&pwsz,
           v4);
    v6 = v5;
    if ( v5 < 0 )
      goto LABEL_51;
    v7 = 210329;
    goto LABEL_49;
  }
  if ( (_DWORD)v4 == 2 )
  {
    v5 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
           L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
           (__int64)&pwsz,
           2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v7 = 210326;
      goto LABEL_49;
    }
LABEL_51:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_53;
  }
  if ( (_DWORD)v4 != 6 )
  {
    v8 = *((_DWORD *)this + 56);
    if ( *((_DWORD *)this + 453) )
    {
      if ( v8 == 16 )
      {
        v5 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
               L"https://go.microsoft.com/fwlink/?LinkId=242877",
               (__int64)&pwsz,
               v4);
        v6 = v5;
        if ( v5 < 0 )
          goto LABEL_51;
        v7 = 242877;
        goto LABEL_49;
      }
      hKey[0] = 0LL;
      v9 = 0LL;
      v21 = 0LL;
      v10 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
              v4,
              hKey);
      v6 = v10;
      v25 = v10;
      v11 = hKey[0];
      if ( v10 >= 0 )
      {
        cbData = 0;
        while ( 1 )
        {
          v13 = RegQueryValueExW(v11, L"AlternateURL", 0LL, &Type, v9, &cbData);
          LOBYTE(v14) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v13, &v25);
          if ( !v14 )
          {
            v6 = v25;
            goto LABEL_29;
          }
          if ( v9 )
            break;
          if ( !cbData )
          {
            v6 = -2147418113;
            goto LABEL_29;
          }
          v15 = MemoryAlloc(cbData);
          SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v21, (__int64)v15);
          v9 = v21;
          if ( !v21 )
          {
            v6 = -2147024882;
LABEL_29:
            v12 = v6;
            goto LABEL_30;
          }
        }
        if ( Type != 1 )
        {
          v6 = -2147024883;
          goto LABEL_29;
        }
        v16 = CRegType<unsigned short *>::Create((unsigned __int16 *)v9, cbData, &pwsz, &v25);
        v6 = v16;
        if ( v16 < 0 )
        {
          v12 = v16;
          goto LABEL_30;
        }
        if ( v25 )
          v21 = 0LL;
      }
      else
      {
        v12 = v10;
LABEL_30:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v21);
      if ( v11 )
        RegCloseKey(v11);
      if ( v6 < 0 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
        goto LABEL_53;
      }
    }
    else
    {
      if ( v8 == 9 || (_DWORD)v4 == 7 )
      {
        v5 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
               L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
               (__int64)&pwsz,
               v4);
        v6 = v5;
        if ( v5 < 0 )
          goto LABEL_51;
        v7 = 210322;
        goto LABEL_49;
      }
      if ( ((v8 - 3) & 0xFFFFFFF7) == 0 )
      {
        v5 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
               L"https://go.microsoft.com/fwlink/?LinkId=210324",
               (__int64)&pwsz,
               v4);
        v6 = v5;
        if ( v5 < 0 )
          goto LABEL_51;
        v7 = 210324;
        goto LABEL_49;
      }
      v5 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
             L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
             (__int64)&pwsz,
             v4);
      v6 = v5;
      if ( v5 < 0 )
        goto LABEL_51;
    }
    v7 = 210330;
    goto LABEL_49;
  }
  v5 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
         L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
         (__int64)&pwsz,
         6);
  v6 = v5;
  if ( v5 < 0 )
    goto LABEL_51;
  v7 = 210325;
LABEL_49:
  *((_DWORD *)this + 457) = v7;
  if ( (int)SLGetTargetForFwlink(pwsz, &v22) < 0 )
  {
    v17 = (unsigned __int16 *)pwsz;
    pwsz = 0LL;
    *a2 = v17;
    goto LABEL_53;
  }
  LODWORD(lpData) = *((_DWORD *)this + 495);
  v5 = STRAPI_Format(a2, L"%s%s?%lu", v22, L"?SAE=ActivationErrorsHelp", lpData);
  v6 = v5;
  if ( v5 < 0 )
    goto LABEL_51;
LABEL_53:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SH<unsigned short *,SH_SSTRING>::Reset(&pwsz);
  SP<unsigned short,SP_HLOCAL<unsigned short>>::Reset((void **)&v22);
  return (unsigned int)v6;
}
