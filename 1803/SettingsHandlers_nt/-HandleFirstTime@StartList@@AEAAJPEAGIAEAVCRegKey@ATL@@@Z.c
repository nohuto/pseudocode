/*
 * XREFs of ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180222F14
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x180223490 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     StringValidateDestAndLengthW @ 0x180029704 (StringValidateDestAndLengthW.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18008BE4C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18008BE9C (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18008CBD8 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18008E494 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     StringCopyWorkerW_0 @ 0x1800B3D68 (StringCopyWorkerW_0.c)
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 *     WPP_SF_D @ 0x18020FBBC (WPP_SF_D.c)
 *     WPP_SF_S @ 0x18020FBF0 (WPP_SF_S.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x18021F5BC (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x18022077C (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180220860 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x180221534 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall StartList::HandleFirstTime(StartList *this, const BYTE *a2, __int64 a3, HKEY *a4)
{
  int v6; // ebx
  __int64 v7; // rcx
  USHORT v8; // dx
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  const BYTE *v14; // rax
  __int64 v15; // rax
  size_t v16; // r9
  size_t v17; // r9
  HKEY v19; // [rsp+30h] [rbp-D0h]
  size_t pcchDestLength; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR v21; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR v22; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpFileName; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v24[4]; // [rsp+60h] [rbp-A0h] BYREF
  BYTE v25[528]; // [rsp+80h] [rbp-80h] BYREF

  v24[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x24u,
      &WPP_9a13d2eb09543d2c5716fcd69ff3ce04_Traceguids,
      (const HSTRING__ *)a2);
  v6 = ATL::CRegKey::Create(
         a4,
         HKEY_CURRENT_USER,
         StartList::_accessibilityKeyString,
         (unsigned __int16 *)a4,
         0,
         3u,
         v19,
         (unsigned int *)&pcchDestLength);
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      v8 = 37;
LABEL_8:
      WPP_SF_D(*(_QWORD *)(v7 + 16), v8, &WPP_9a13d2eb09543d2c5716fcd69ff3ce04_Traceguids, v6);
      goto LABEL_9;
    }
    goto LABEL_9;
  }
  v6 = ATL::CRegKey::SetStringValue(a4, (const WCHAR *)StartList::_configuration, a2);
  if ( v6 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      v8 = 38;
      goto LABEL_8;
    }
LABEL_9:
    if ( v6 > 0 )
      return (unsigned __int16)v6 | 0x80070000;
    return (unsigned int)v6;
  }
  memset(v24, 0, 24);
  v9 = ATL::CRegKey::Open(
         v24,
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders",
         0x20019u);
  v6 = v9;
  if ( v9 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x27u, &WPP_9a13d2eb09543d2c5716fcd69ff3ce04_Traceguids, v9);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
  }
  else
  {
    memset_0(v25, 0, 0x208uLL);
    LODWORD(pcchDestLength) = 260;
    ATL::CRegKey::QueryStringValue(v24, (const WCHAR *)L"Startup", v25, (unsigned int *)&pcchDestLength);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &lpFileName,
      (__int64)v25);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &v22,
      (__int64)v25);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      &v21,
      (__int64)v25);
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( aOnScreenKeyboa[v11] );
    ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&lpFileName, (char *)L"\\On-Screen Keyboard.lnk", v11);
    v12 = -1LL;
    do
      ++v12;
    while ( aNarratorLnk[v12] );
    ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&v22, (char *)L"\\Narrator.lnk", v12);
    do
      ++v10;
    while ( aMagnifierLnk[v10] );
    ATL::CSimpleStringT<unsigned short,0>::Append((const void **)&v21, (char *)L"\\Magnifier.lnk", v10);
    if ( GetFileAttributesW(lpFileName) != -1 )
    {
      v13 = 512LL;
      v14 = a2;
      do
      {
        if ( !*(_WORD *)v14 )
          break;
        v14 += 2;
        --v13;
      }
      while ( v13 );
      if ( v13 )
        v15 = 512 - v13;
      else
        v15 = 0LL;
      if ( v13 )
        StringCopyWorkerW_0((STRSAFE_LPWSTR)&a2[2 * v15], 512 - v15, 0LL, L",osk", 0x7FFFFFFEuLL);
      DeleteFileW(lpFileName);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x28u, &WPP_9a13d2eb09543d2c5716fcd69ff3ce04_Traceguids);
    }
    if ( GetFileAttributesW(v22) != -1 )
    {
      if ( StringValidateDestAndLengthW((STRSAFE_LPCWSTR)a2, 0x200uLL, &pcchDestLength, v16) >= 0 )
        StringCopyWorkerW_0(
          (STRSAFE_LPWSTR)&a2[2 * pcchDestLength],
          512 - pcchDestLength,
          0LL,
          L",Narrator",
          0x7FFFFFFEuLL);
      DeleteFileW(v22);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x29u, &WPP_9a13d2eb09543d2c5716fcd69ff3ce04_Traceguids);
    }
    if ( GetFileAttributesW(v21) != -1 )
    {
      if ( StringValidateDestAndLengthW((STRSAFE_LPCWSTR)a2, 0x200uLL, &pcchDestLength, v17) >= 0 )
        StringCopyWorkerW_0(
          (STRSAFE_LPWSTR)&a2[2 * pcchDestLength],
          512 - pcchDestLength,
          0LL,
          L",magnifierpane",
          0x7FFFFFFEuLL);
      DeleteFileW(v21);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Au, &WPP_9a13d2eb09543d2c5716fcd69ff3ce04_Traceguids);
    }
    v6 = 0;
    ATL::CStringData::Release((ATL::CStringData *)(v21 - 12));
    ATL::CStringData::Release((ATL::CStringData *)(v22 - 12));
    ATL::CStringData::Release((ATL::CStringData *)(lpFileName - 12));
  }
  ATL::CRegKey::Close(v24);
  return (unsigned int)v6;
}
