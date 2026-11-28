/*
 * XREFs of ?MountThreadProc@@YAKPEAX@Z @ 0x180366020
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801A8230 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ShowElevationPromptSuppressedError @ 0x1801F63DC (ShowElevationPromptSuppressedError.c)
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180364EEC (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x180364F34 (-GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x180365D20 (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180366278 (-SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z @ 0x180366360 (-ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall MountThreadProc(LPSTREAM *a1)
{
  HRESULT InterfaceAndReleaseStream; // eax
  HWND v3; // rsi
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  void *v12; // [rsp+38h] [rbp-18h] BYREF

  ppv = 0LL;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(*a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
  v3 = (HWND)a1[1];
  v4 = InterfaceAndReleaseStream;
  LocalFree(a1);
  if ( v4 >= 0 )
  {
    LODWORD(v12) = 0;
    GetAggregatedImageTypes((struct IShellItemArray *)ppv, (enum DISC_IMAGE_TYPE_FLAGS *)&v12);
    v7 = (unsigned int)v12;
    if ( (_DWORD)v12 )
    {
      if ( ElevationRequiredForTypes((char)v12) )
      {
        v12 = 0LL;
        v8 = CoCreateInstanceAsAdmin(
               v3,
               &CLSID_ElevatableDiscImageMount,
               &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
               &v12);
        v9 = v8;
        if ( v8 < 0 )
        {
          if ( v8 == -2147023636 )
            ShowElevationPromptSuppressedError(v3);
        }
        else
        {
          v9 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD, _QWORD, HWND))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 ppv,
                 0LL,
                 0LL,
                 v3);
        }
        if ( v12 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      else
      {
        v9 = MountDiscImages((struct IShellItem *)ppv, 0, 0LL, v3);
      }
    }
    else
    {
      v9 = -2147024674;
    }
    if ( v9 && v9 != -2147023673 )
      ShowMountErrorDialog(v9, (struct IShellItemArray *)ppv, v3);
    SQMMountIfEnabled(v9, ppv, v7);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, (__int64)&Shell32_DiscImage_MountVerb_Stop, v6);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  return 0LL;
}
