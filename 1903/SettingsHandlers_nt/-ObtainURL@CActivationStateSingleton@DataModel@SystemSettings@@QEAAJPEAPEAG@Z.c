/*
 * XREFs of ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800F2E40
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800F0DA4 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800EC238 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?Reset@?$SP@GV?$SP_HLOCAL@G@@@@QEAAXXZ @ 0x1800ED5A8 (-Reset@-$SP@GV-$SP_HLOCAL@G@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800EE8AC (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800EE8D8 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800EE95C (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?Create@?$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z @ 0x1800EE9C8 (-Create@-$CRegType@PEAG@@SAJPEBXKPEAPEAGPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800F2CA0 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800F38E0 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F3908 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800F39B4 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x180220200 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2,
        __int64 a3)
{
  int v5; // ecx
  int v6; // eax
  int v7; // esi
  BYTE *v8; // rbx
  int v9; // eax
  int v10; // ecx
  LSTATUS v11; // eax
  int v12; // eax
  LPVOID v13; // rax
  int v14; // ecx
  int v15; // eax
  unsigned __int16 *v16; // rax
  LPBYTE lpData; // [rsp+20h] [rbp-40h]
  LPCWSTR pwsz; // [rsp+30h] [rbp-30h] BYREF
  BYTE *v20; // [rsp+38h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 *v22[3]; // [rsp+48h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+90h] [rbp+30h] BYREF
  signed int v24; // [rsp+A0h] [rbp+40h] BYREF
  DWORD Type; // [rsp+A8h] [rbp+48h] BYREF

  v22[1] = (unsigned __int16 *)-2LL;
  v22[0] = 0LL;
  pwsz = 0LL;
  v5 = *((_DWORD *)this + 54);
  if ( (unsigned int)(v5 - 17) <= 1 )
  {
    v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
           L"https://go.microsoft.com/fwlink/?LinkId=279981",
           (__int64)&pwsz,
           a3);
    v7 = v6;
    if ( v6 < 0 )
      goto LABEL_47;
    *((_DWORD *)this + 457) = 279981;
    goto LABEL_50;
  }
  if ( (unsigned int)(v5 - 12) <= 1 )
  {
    v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
           L"https://go.microsoft.com/fwlink/?LinkId=210329",
           (__int64)&pwsz,
           a3);
    v7 = v6;
    if ( v6 < 0 )
      goto LABEL_47;
    *((_DWORD *)this + 457) = 210329;
    goto LABEL_50;
  }
  if ( v5 == 2 )
  {
    v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
           L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
           (__int64)&pwsz,
           a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *((_DWORD *)this + 457) = 210326;
      goto LABEL_50;
    }
LABEL_47:
    v14 = v6;
    goto LABEL_48;
  }
  if ( v5 != 6 )
  {
    if ( *((_DWORD *)this + 453) )
    {
      if ( *((_DWORD *)this + 56) == 16 )
      {
        v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
               L"https://go.microsoft.com/fwlink/?LinkId=242877",
               (__int64)&pwsz,
               a3);
        v7 = v6;
        if ( v6 < 0 )
          goto LABEL_47;
        *((_DWORD *)this + 457) = 242877;
        goto LABEL_50;
      }
      hKey = 0LL;
      v8 = 0LL;
      v20 = 0LL;
      v9 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
             a3,
             &hKey);
      v7 = v9;
      v24 = v9;
      if ( v9 >= 0 )
      {
        cbData = 0;
        while ( 1 )
        {
          v11 = RegQueryValueExW(hKey, L"AlternateURL", 0LL, &Type, v8, &cbData);
          LOBYTE(v12) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v11, &v24);
          if ( !v12 )
          {
            v7 = v24;
            goto LABEL_28;
          }
          if ( v8 )
            break;
          if ( !cbData )
          {
            v7 = -2147418113;
            goto LABEL_28;
          }
          v13 = MemoryAlloc(cbData);
          SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v20, (__int64)v13);
          v8 = v20;
          if ( !v20 )
          {
            v7 = -2147024882;
LABEL_28:
            v10 = v7;
            goto LABEL_29;
          }
        }
        if ( Type != 1 )
        {
          v7 = -2147024883;
          goto LABEL_28;
        }
        v9 = CRegType<unsigned short *>::Create((unsigned __int16 *)v8, cbData, &pwsz, &v24);
        v7 = v9;
        if ( v9 < 0 )
          goto LABEL_14;
        if ( v24 )
          v20 = 0LL;
      }
      else
      {
LABEL_14:
        v10 = v9;
LABEL_29:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v20);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v7 < 0 )
      {
        v14 = v7;
LABEL_48:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
        goto LABEL_54;
      }
    }
    else
    {
      v15 = *((_DWORD *)this + 56);
      if ( v15 == 9 || v5 == 7 )
      {
        v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
               L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
               (__int64)&pwsz,
               a3);
        v7 = v6;
        if ( v6 < 0 )
          goto LABEL_47;
        *((_DWORD *)this + 457) = 210322;
        goto LABEL_50;
      }
      if ( ((v15 - 3) & 0xFFFFFFF7) == 0 )
      {
        v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
               L"https://go.microsoft.com/fwlink/?LinkId=210324",
               (__int64)&pwsz,
               a3);
        v7 = v6;
        if ( v6 < 0 )
          goto LABEL_47;
        *((_DWORD *)this + 457) = 210324;
        goto LABEL_50;
      }
      v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
             L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
             (__int64)&pwsz,
             a3);
      v7 = v6;
      if ( v6 < 0 )
        goto LABEL_47;
    }
    *((_DWORD *)this + 457) = 210330;
    goto LABEL_50;
  }
  v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
         L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
         (__int64)&pwsz,
         a3);
  v7 = v6;
  if ( v6 < 0 )
    goto LABEL_47;
  *((_DWORD *)this + 457) = 210325;
LABEL_50:
  if ( (int)SLGetTargetForFwlink(pwsz, v22) < 0 )
  {
    v16 = (unsigned __int16 *)pwsz;
    pwsz = 0LL;
    *a2 = v16;
    goto LABEL_54;
  }
  LODWORD(lpData) = *((_DWORD *)this + 495);
  v6 = STRAPI_Format(a2, L"%s%s?%lu", v22[0], L"?SAE=ActivationErrorsHelp", lpData);
  v7 = v6;
  if ( v6 < 0 )
    goto LABEL_47;
LABEL_54:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SH<unsigned short *,SH_SSTRING>::Reset(&pwsz);
  SP<unsigned short,SP_HLOCAL<unsigned short>>::Reset((void **)v22);
  return (unsigned int)v7;
}
