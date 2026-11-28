/*
 * XREFs of ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x1801B6148
 * Callers:
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B64FC (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015FCC (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B0FB0 (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z @ 0x1801B23D0 (-_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z.c)
 *     ?_GetEjectSetting@CCDBurn@@AEAAJPEAH@Z @ 0x1801B35E0 (-_GetEjectSetting@CCDBurn@@AEAAJPEAH@Z.c)
 *     ?_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z @ 0x1801B3A74 (-_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z.c)
 *     ?_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z @ 0x1801B4268 (-_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z.c)
 *     ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801B7D00 (-_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x1801B93B4 (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 */

__int64 __fastcall CCDBurn::_PostOperation(CCDBurn *this, __int64 a2)
{
  signed int v4; // edi
  HRESULT v5; // eax
  _BOOL8 v6; // rcx
  int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // eax
  unsigned int *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v14; // rdx
  CCDBurn *v15; // rcx
  unsigned __int16 *LowerSpeedString; // rax
  unsigned __int16 *v17; // rdi
  void *v18; // [rsp+20h] [rbp-40h]
  LPCWSTR v19; // [rsp+30h] [rbp-30h] BYREF
  int v20; // [rsp+38h] [rbp-28h] BYREF
  BOOL v21; // [rsp+3Ch] [rbp-24h] BYREF
  DWORD value; // [rsp+40h] [rbp-20h] BYREF
  LONG v23; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned __int16 v24[8]; // [rsp+48h] [rbp-18h] BYREF

  v4 = -2147467259;
  PSPropertyBag_Delete(*((IPropertyBag **)this + 86), L"StatusText");
  if ( PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 86), L"HR", &value) >= 0 )
    v4 = value;
  v5 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 86), L"Erase", &v21);
  v6 = v21;
  if ( v5 < 0 )
    v6 = 0LL;
  if ( v6 )
  {
    CCDBurn::_UpdateDiscInfo((const unsigned __int16 *)this + 66, 0, 1);
    v7 = ((v4 >> 31) & 1) + 7;
    goto LABEL_32;
  }
  CCDBurn::_GetEjectSetting((CCDBurn *)v6, &v21);
  if ( v21 )
  {
    if ( v4 == -2147024784 )
    {
LABEL_31:
      v7 = 9;
      goto LABEL_32;
    }
    if ( v4 != -1062555342 )
      CCDBurn::_EjectCurrentMedia(this, a2, v8);
  }
  else
  {
    CCDBurn::_UpdateDiscInfo((const unsigned __int16 *)this + 66, 0, 1);
  }
  switch ( v4 )
  {
    case -2147024784:
      goto LABEL_31;
    case -1062599936:
      if ( PSPropertyBag_ReadLONG(*((IPropertyBag **)this + 86), L"WriteSpeed", &v23) >= 0
        && PSPropertyBag_ReadLONG(*((IPropertyBag **)this + 86), L"XConversion", &v21) >= 0 )
      {
        CCDBurn::_GetBurnXFactor(v23, v21, (int *)&v19, &v20);
        if ( (int)CCDBurn::_GetXFactorString((unsigned int)v19, v20, v24, 8u) >= 0 )
        {
          LowerSpeedString = CCDBurn::_GetLowerSpeedString(v15, v14, v24);
          v17 = LowerSpeedString;
          if ( LowerSpeedString )
          {
            PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"StatusText", LowerSpeedString);
            LocalFree(v17);
          }
        }
      }
      v7 = 4;
      break;
    case -1062599676:
    case -1062555360:
      v12 = 12586LL;
LABEL_29:
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  v12,
                  v8,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v18,
                  (char *)&v19) >= 0 )
      {
        PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"ChangeFilesText", v19);
        LocalFree((HLOCAL)v19);
      }
      goto LABEL_31;
    case -1062555342:
      v12 = 12595LL;
      goto LABEL_29;
    case -1062555334:
    case -1062555327:
      v7 = 11;
      break;
    default:
      v9 = 0;
      v10 = dword_1805FAE50;
      while ( *v10 != v4 )
      {
        ++v9;
        v10 += 2;
        if ( v9 >= 0xB )
          goto LABEL_26;
      }
      v11 = dword_1805FAE50[2 * v9 + 1];
      if ( (_DWORD)v11
        && (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  v11,
                  v8,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v18,
                  (char *)&v19) >= 0 )
      {
        PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"StatusText", v19);
        LocalFree((HLOCAL)v19);
      }
LABEL_26:
      v7 = ((v4 >> 31) & 1) + 3;
      break;
  }
LABEL_32:
  CCDBurn::_SetNextPage(this, *((HWND *)this + 87), v7);
  return 0LL;
}
