/*
 * XREFs of ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x1800E3614
 * Callers:
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x1800E3564 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 *     ?GetPath@COpenControlPanel@@UEAAJPEBGPEAGI@Z @ 0x18029D840 (-GetPath@COpenControlPanel@@UEAAJPEBGPEAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1800E36A4 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x1800E3730 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x18029E3B0 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 */

int __fastcall COpenControlPanel::_GetPath(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char *a3,
        unsigned int a4,
        bool a5)
{
  __int64 v5; // r15
  enum CPVIEW PreferredView; // ebx
  unsigned int v10; // r8d
  int result; // eax
  bool v12; // r8
  enum tagCPCAT *v13; // rax
  const unsigned __int16 *v14; // rsi
  unsigned __int16 *v15; // r9
  unsigned __int16 *v16; // r11
  __int64 v17; // [rsp+20h] [rbp-E0h]
  unsigned int v18; // [rsp+30h] [rbp-D0h]
  unsigned int v19; // [rsp+40h] [rbp-C0h]
  bool v20; // [rsp+60h] [rbp-A0h] BYREF
  int v21; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v22[24]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v23[80]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v24[264]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v25[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int16 v26[264]; // [rsp+4F0h] [rbp+3F0h] BYREF
  unsigned __int16 v27[264]; // [rsp+700h] [rbp+600h] BYREF

  v5 = a4;
  PreferredView = CPL_GetPreferredView();
  result = CPL_GetControlPanelPath(PreferredView, v24, v10);
  if ( result >= 0 )
  {
    if ( !a2 )
    {
      result = StringCchCopyW(a3, (unsigned int)v5, (char *)v24);
      *((_BYTE *)this + 684) = 0;
      return result;
    }
    v12 = (unsigned int)GUIDFromStringW(a2, v22) == 0;
    v21 = 0;
    if ( a5 || PreferredView )
      v13 = (enum tagCPCAT *)&v21;
    else
      v13 = 0LL;
    result = COpenControlPanel::_GetAppletPathAndPrimaryCategory(this, a2, v12, 0LL, 0LL, v25, v18, v27, v19, v13, &v20);
    if ( result >= 0 )
    {
      v14 = L"%s\\%d\\::%s";
      if ( v20 )
      {
        if ( PreferredView )
        {
          LODWORD(v17) = v21;
          result = StringCchPrintfW((unsigned __int16 *)a3, v5, L"%s\\%d\\::%s", v24, v17, v25);
        }
        else
        {
          result = StringCchPrintfW((unsigned __int16 *)a3, v5, L"%s\\::%s", v24, v25);
        }
      }
      else
      {
        result = StringCchCopyW(a3, v5, (char *)v25);
      }
      if ( result >= 0 && a5 )
      {
        if ( PreferredView )
        {
          v15 = v24;
        }
        else
        {
          result = SHStringFromGUIDW(&CLSID_ControlPanelCategory, v23, 39LL);
          if ( result < 0 )
            return result;
          result = StringCchPrintfW(v26, 260LL, L"::%s", v23);
          if ( result < 0 )
            return result;
          v15 = v26;
        }
        v16 = v25;
        if ( !v20 )
        {
          v16 = v27;
          v14 = L"%s\\%d\\%s";
        }
        LODWORD(v17) = v20 ? v21 : 0;
        return StringCchPrintfW((unsigned __int16 *)this + 82, 260LL, v14, v15, v17, v16);
      }
    }
  }
  return result;
}
