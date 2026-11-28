/*
 * XREFs of ?GetActualErrorCode@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x180035D50
 * Callers:
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7DE0 (-get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800CFDB0 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ??1SH_HKEY@@QEAA@XZ @ 0x1800D1C84 (--1SH_HKEY@@QEAA@XZ.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x1800D241C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800D2448 (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800D6810 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800D7458 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800D7480 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800D752C (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 */

__int64 __fastcall CActivationErrorHelperT<CEmptyType>::GetActualErrorCode(int a1, _DWORD *a2)
{
  int v2; // r14d
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // r8
  BYTE *lpData; // rbx
  int v9; // eax
  __int64 v10; // rcx
  HKEY v11; // rdi
  unsigned __int32 v12; // eax
  void *v13; // rax
  BYTE *v14; // rbx
  int v15; // eax
  int v16; // esi
  __int64 v17; // rcx
  HKEY v18; // rdi
  unsigned __int32 v19; // eax
  void *v20; // rax
  unsigned __int16 *v22; // [rsp+30h] [rbp-20h] BYREF
  HKEY v23; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF
  __int64 v25; // [rsp+48h] [rbp-8h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+38h] BYREF
  int v27; // [rsp+90h] [rbp+40h] BYREF
  DWORD Type; // [rsp+98h] [rbp+48h] BYREF

  v2 = 0;
  v22 = 0LL;
  if ( a2 )
  {
    v6 = STRAPI_Format(&v22, L"%s\\%s", L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC", L"Diagnostics");
    v5 = v6;
    if ( v6 >= 0 )
    {
      if ( a1 == -1073417708 )
      {
        v14 = 0LL;
        hKey = 0LL;
        v23 = 0LL;
        v25 = 0LL;
        v15 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(-2147483646LL, v22, v7, &v23);
        v27 = v15;
        v16 = v15;
        if ( v15 >= 0 )
        {
          v18 = v23;
          cbData = 0;
          while ( 1 )
          {
            v19 = RegQueryValueExW(v18, L"DownlevelSetupPKeyCode", 0LL, &Type, v14, &cbData);
            if ( !(unsigned int)SErrorConverterT<CEmptyType>::C_Win32Error2HR(v19, &v27) )
            {
              v16 = v27;
LABEL_46:
              v17 = (unsigned int)v16;
              goto LABEL_47;
            }
            if ( v14 )
              break;
            if ( !cbData )
            {
              v16 = -2147418113;
              v17 = 2147549183LL;
              goto LABEL_47;
            }
            v20 = MemoryAlloc(cbData);
            SP<unsigned short,SP_MEM<unsigned short>>::Attach(&hKey, v20);
            v14 = (BYTE *)hKey;
            if ( !hKey )
            {
              v16 = -2147024882;
              v17 = 2147942414LL;
              goto LABEL_47;
            }
          }
          if ( Type != 4 )
          {
            v16 = -2147024883;
            v17 = 2147942413LL;
            goto LABEL_47;
          }
          v16 = 0;
          if ( cbData == 4 )
          {
            *a2 = *(_DWORD *)v14;
          }
          else
          {
            v16 = -2147024883;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942413LL);
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v16);
          if ( v16 < 0 )
            goto LABEL_46;
        }
        else
        {
          v17 = (unsigned int)v15;
LABEL_47:
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v17);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v16);
        SP<unsigned short,SP_MEM<unsigned short>>::Reset(&hKey);
        SH_HKEY::~SH_HKEY((SH_HKEY *)&v25);
        SH_HKEY::~SH_HKEY((SH_HKEY *)&v23);
        v5 = v16;
        if ( v16 < 0 )
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v16);
      }
      else if ( a1 == -1073417707 )
      {
        lpData = 0LL;
        hKey = 0LL;
        v23 = 0LL;
        v25 = 0LL;
        v9 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(-2147483646LL, v22, v7, &hKey);
        v27 = v9;
        v5 = v9;
        if ( v9 >= 0 )
        {
          v11 = hKey;
          cbData = 0;
          while ( 1 )
          {
            v12 = RegQueryValueExW(v11, L"BIOSPKeyCode", 0LL, &Type, lpData, &cbData);
            if ( !(unsigned int)SErrorConverterT<CEmptyType>::C_Win32Error2HR(v12, &v27) )
            {
              v5 = v27;
              goto LABEL_25;
            }
            if ( lpData )
              break;
            if ( !cbData )
            {
              v5 = -2147418113;
              goto LABEL_25;
            }
            v13 = MemoryAlloc(cbData);
            SP<unsigned short,SP_MEM<unsigned short>>::Attach(&v23, v13);
            lpData = (BYTE *)v23;
            if ( !v23 )
            {
              v5 = -2147024882;
LABEL_25:
              v10 = v5;
              goto LABEL_26;
            }
          }
          if ( Type != 4 )
          {
            v5 = -2147024883;
            goto LABEL_25;
          }
          if ( cbData == 4 )
          {
            *a2 = *(_DWORD *)lpData;
          }
          else
          {
            v2 = -2147024883;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942413LL);
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v2);
          v5 = v2;
          if ( v2 < 0 )
          {
            v10 = (unsigned int)v2;
            goto LABEL_26;
          }
        }
        else
        {
          v10 = (unsigned int)v9;
LABEL_26:
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
        SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v23);
        SH_HKEY::~SH_HKEY((SH_HKEY *)&v25);
        SH_HKEY::~SH_HKEY((SH_HKEY *)&hKey);
        if ( (v5 & 0x80000000) != 0 )
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
      }
      else
      {
        v5 = -2147467263;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147500033LL);
      }
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v6);
    }
  }
  else
  {
    v5 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942487LL);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SH<unsigned short *,SH_SSTRING>::Reset(&v22);
  return v5;
}
