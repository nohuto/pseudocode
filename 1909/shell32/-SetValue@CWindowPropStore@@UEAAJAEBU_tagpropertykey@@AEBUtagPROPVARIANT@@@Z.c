/*
 * XREFs of ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x18008BE00
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Destroy @ 0x180031490 (DSA_Destroy.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ?_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ @ 0x18008C05C (-_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C2A00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::SetValue(CWindowPropStore *this, PROPERTYKEY *pkey, PROPVARIANT *propvar)
{
  struct _DSA *v6; // rcx
  HRESULT v7; // edi
  int v8; // esi
  HANDLE v9; // rax
  __int64 v10; // rcx
  ATOM v11; // ax
  __int64 v12; // rsi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  HWND TaskBandWindow; // rax
  UINT v17; // edx
  __int64 v19; // rax
  HWND v20; // rax
  void *v21; // rdx
  WCHAR psz[56]; // [rsp+20h] [rbp-2C8h] BYREF
  WCHAR String[264]; // [rsp+90h] [rbp-258h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v6 = (struct _DSA *)*((_QWORD *)this + 6);
  if ( v6 )
  {
    DSA_Destroy(v6);
    *((_QWORD *)this + 6) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v7 = PSStringFromPropertyKey(pkey, psz, 0x32u);
  if ( v7 >= 0 )
  {
    v7 = PropVariantToString(propvar, String, 0x104u);
    if ( v7 >= 0 )
    {
      v8 = 0;
      v9 = RemovePropW(*((HWND *)this + 3), psz);
      if ( v9 != (HANDLE)4026531840LL && (_WORD)v9 )
      {
        v8 = 1;
        GlobalDeleteAtom((ATOM)v9);
      }
      v7 = 0;
      if ( propvar->vt )
      {
        if ( propvar->vt == 1 )
        {
          v12 = 4026531840LL;
        }
        else
        {
          v11 = GlobalAddAtomW(String);
          v12 = v11;
          if ( !v11 )
            return (unsigned int)ResultFromKnownLastError();
        }
        if ( SetPropW(*((HWND *)this + 3), psz, (HANDLE)v12) )
        {
          if ( !*((_BYTE *)this + 96) || pkey->pid != 5 )
            goto LABEL_37;
          v15 = *(_QWORD *)&pkey->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1;
          if ( *(_QWORD *)&pkey->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1 )
            v15 = *(_QWORD *)pkey->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_ID.fmtid.Data4;
          if ( v15 || propvar->vt == 1 )
          {
LABEL_37:
            if ( !(unsigned int)operator==(pkey, &PKEY_EdgeGesture_DisableTouchWhenFullscreen, v13, v14)
              || propvar->vt == 1 )
            {
              goto LABEL_22;
            }
            TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
            v17 = 1121;
          }
          else
          {
            TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
            v17 = 1099;
          }
          PostMessageW(TaskBandWindow, v17, *((_QWORD *)this + 3), 0LL);
LABEL_22:
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
            return (unsigned int)v7;
          v21 = &Shell32_WindowPropStore_SetValue_Info;
LABEL_40:
          McTemplateU0(v10, v21);
          return (unsigned int)v7;
        }
        if ( v12 != 4026531840LL )
          GlobalDeleteAtom(v12);
        return (unsigned int)ResultFromKnownLastError();
      }
      if ( *((_BYTE *)this + 96) && pkey->pid == 5 )
      {
        v19 = *(_QWORD *)&pkey->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1;
        if ( *(_QWORD *)&pkey->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1 )
          v19 = *(_QWORD *)pkey->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_ID.fmtid.Data4;
        if ( !v19 && v8 )
        {
          v20 = CWindowPropStore::_GetTaskBandWindow(this);
          PostMessageW(v20, 0x44Bu, *((_QWORD *)this + 3), 0LL);
        }
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v21 = &Shell32_WindowPropStore_ValueRemoved_Info;
        goto LABEL_40;
      }
    }
  }
  return (unsigned int)v7;
}
