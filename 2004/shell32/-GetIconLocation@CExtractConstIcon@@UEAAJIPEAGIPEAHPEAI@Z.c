/*
 * XREFs of ?GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180019EE0
 * Callers:
 *     <none>
 * Callees:
 *     IPropertyStore_GetString @ 0x180006230 (IPropertyStore_GetString.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Pidl_Set @ 0x1800AAF9C (Pidl_Set.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_CopyIconLocation@CExtractConstIcon@@AEAAJPEAGIHPEAHPEAI@Z @ 0x18050C528 (-_CopyIconLocation@CExtractConstIcon@@AEAAJPEAGIHPEAHPEAI@Z.c)
 *     ?_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z @ 0x18050C5D0 (-_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z.c)
 */

__int64 __fastcall CExtractConstIcon::GetIconLocation(
        CExtractConstIcon *this,
        char a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  int *v10; // r14
  unsigned int *v11; // r15
  const ITEMIDLIST *v12; // rcx
  int v13; // ebx
  int String; // ebx
  bool v15; // sf
  signed int v16; // ebx
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+58h] [rbp-8h]
  unsigned __int16 *v22; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v23; // [rsp+B8h] [rbp+58h]

  v23 = a4;
  v6 = a4;
  if ( a3 )
  {
    v10 = a5;
    if ( a5 )
    {
      v11 = a6;
      if ( a6 )
      {
        lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 1120);
        EnterCriticalSection((LPCRITICAL_SECTION)this + 28);
        if ( (a2 & 0x40) != 0 )
        {
          v16 = CExtractConstIcon::_CopyIconLocation(this, a3, v6, 1, v10, v11);
LABEL_16:
          LeaveCriticalSection(lpCriticalSection);
          return (unsigned int)v16;
        }
        v12 = (const ITEMIDLIST *)*((_QWORD *)this + 138);
        if ( !v12 )
        {
LABEL_14:
          *v10 = 0;
          *v11 = 0;
          *a3 = 0;
          v16 = StringCchCopyW(a3, v6, (const unsigned __int16 *)this + 286);
          if ( v16 >= 0 )
          {
            *v10 = *((_DWORD *)this + 274);
            *v11 = 2;
          }
          goto LABEL_16;
        }
        if ( SHCreateItemFromIDList(v12, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0 )
        {
LABEL_23:
          v16 = CExtractConstIcon::_CopyIconLocation(this, a3, v6, 1, v10, v11);
          if ( v16 >= 0 )
            v16 = (a2 & 0x20) != 0 ? 0x8000000A : 0;
          goto LABEL_16;
        }
        v13 = a2 & 0x20;
        LODWORD(v22) = v13;
        if ( (*(int (__fastcall **)(void *, const struct _tagpropertykey *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 80LL))(
               ppv,
               &PKEY_IconPath,
               1LL,
               v13 != 0 ? 8 : 0,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v18) >= 0 )
        {
          String = IPropertyStore_GetString(v18, (__int64)&PKEY_IconPath, (PWSTR *)&pv);
          if ( String >= 0 )
          {
            String = StringCchCopyW((unsigned __int16 *)this + 286, 0x104uLL, (const unsigned __int16 *)pv);
            if ( String >= 0 )
            {
              *((_DWORD *)this + 274) = PathParseIconLocationW((LPWSTR)this + 286);
              Pidl_Set((char *)this + 1104, 0LL);
            }
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          if ( String >= 0 )
          {
LABEL_13:
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            v15 = String < 0;
            v6 = v23;
            if ( !v15 )
              goto LABEL_14;
            goto LABEL_23;
          }
          v13 = (int)v22;
        }
        String = (*(__int64 (__fastcall **)(void *, void *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 80LL))(
                   ppv,
                   &PKEY_IconSecondaryStreamName,
                   1LL,
                   v13 != 0 ? 8 : 0,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v18);
        if ( String >= 0 )
        {
          String = IPropertyStore_GetString(v18, (__int64)&PKEY_IconSecondaryStreamName, &v22);
          if ( String >= 0 )
          {
            String = CExtractConstIcon::_TryGetIconPathWithStreamName(this, (struct IShellItem2 *)ppv, v22);
            CoTaskMemFree(v22);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        goto LABEL_13;
      }
    }
  }
  return 2147942487LL;
}
