/*
 * XREFs of ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18003F648
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003F5F0 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabShellWindowGrouping@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803709DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabShellWindowGrouping@@@wil@@CAX_NW.c)
 */

void __fastcall WindowManagementEvents::OnShellWindowManagementNotify(
        WindowManagementEvents *this,
        const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const a2)
{
  int v2; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  void (*v12)(void); // rax
  int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // r8d
  int v20; // r8d
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 *v24; // rcx
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rcx
  unsigned int v30; // edi
  __int64 *v31; // rcx
  __int64 v32; // rax
  __int128 v33; // [rsp+50h] [rbp-10h] BYREF
  __int64 v34; // [rsp+88h] [rbp+28h] BYREF

  v2 = *((_DWORD *)a2 + 2);
  if ( v2 > 5 )
  {
    v5 = v2 - 6;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            if ( v8 == 1 )
              wil::Feature<__WilFeatureTraits_Feature_TabShellWindowGrouping>::ReportUsageToService();
          }
          else
          {
            v9 = *((_QWORD *)this + 21);
            if ( v9 )
              (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)v9 + 24LL))(
                v9,
                *((unsigned int *)a2 + 4),
                *((unsigned int *)a2 + 5),
                *((unsigned __int16 *)a2 + 12),
                *((unsigned __int16 *)a2 + 13),
                *((unsigned __int16 *)a2 + 14),
                *((unsigned __int16 *)a2 + 15),
                *((unsigned __int16 *)a2 + 16));
          }
        }
        else
        {
          v29 = *((_QWORD *)this + 20);
          v30 = 0;
          if ( v29 )
          {
            LOBYTE(v30) = *((_DWORD *)a2 + 4) == 0;
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 64LL))(v29, v30);
          }
        }
      }
      else
      {
        v31 = (__int64 *)*((_QWORD *)this + 20);
        if ( v31 )
        {
          v32 = *v31;
          v33 = *(_OWORD *)((char *)a2 + 24);
          (*(void (__fastcall **)(__int64 *, __int128 *))(v32 + 56))(v31, &v33);
        }
      }
      return;
    }
    v11 = *((_QWORD *)this + 20);
    if ( !v11 )
      return;
    v12 = *(void (**)(void))(*(_QWORD *)v11 + 32LL);
LABEL_14:
    v12();
    return;
  }
  if ( v2 == 5 )
  {
    v10 = *((_QWORD *)this + 20);
    if ( v10 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL))(
        v10,
        *(_QWORD *)a2,
        *((unsigned int *)a2 + 6),
        *((unsigned int *)a2 + 4));
    return;
  }
  if ( !v2 )
  {
    if ( !*((_QWORD *)this + 19) )
      return;
    v28 = *((_QWORD *)this + 16);
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v28 + 48LL))(v28, *(_QWORD *)a2, &v34) >= 0 )
    {
      v24 = (__int64 *)*((_QWORD *)this + 19);
      v25 = *((unsigned int *)a2 + 5);
      v26 = *((unsigned int *)a2 + 4);
      v27 = *v24;
      v33 = *(_OWORD *)((char *)a2 + 24);
      (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, __int128 *))(v27 + 32))(v24, v34, v26, v25, &v33);
    }
    goto LABEL_37;
  }
  v13 = v2 - 1;
  if ( v13 )
  {
    v19 = v13 - 1;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( !v20 )
      {
        v22 = *((_QWORD *)this + 17);
        if ( v22 )
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 40LL))(
            v22,
            *((_QWORD *)a2 + 2),
            *((_QWORD *)a2 + 3));
        return;
      }
      if ( v20 != 1 || !*((_QWORD *)this + 19) || GetKeyState(1) >= 0 )
        return;
      v21 = *((_QWORD *)this + 16);
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 48LL))(v21, *(_QWORD *)a2, &v34) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 19) + 40LL))(
          *((_QWORD *)this + 19),
          v34,
          *((unsigned int *)a2 + 4));
    }
    else
    {
      if ( !*((_QWORD *)this + 17) )
        return;
      v23 = *((_QWORD *)this + 16);
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v23 + 48LL))(v23, *(_QWORD *)a2, &v34) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 17) + 32LL))(
          *((_QWORD *)this + 17),
          v34,
          *((unsigned int *)a2 + 4));
    }
LABEL_37:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    return;
  }
  if ( *((_QWORD *)this + 18) || *((_QWORD *)this + 20) )
  {
    v14 = *((_QWORD *)this + 16);
    v15 = *(_QWORD *)a2;
    v34 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, v15, &v34) >= 0 )
    {
      v16 = *((_QWORD *)this + 18);
      if ( v16 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _WORD))(*(_QWORD *)v16 + 24LL))(
          v16,
          v34,
          *((_QWORD *)a2 + 2),
          *((_QWORD *)a2 + 3),
          *((_WORD *)a2 + 16));
      v17 = *((_QWORD *)this + 20);
      if ( v17 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 48LL))(
          v17,
          v34,
          *((_QWORD *)a2 + 2),
          *((_QWORD *)a2 + 3));
    }
    v18 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      v12 = *(void (**)(void))(*(_QWORD *)v18 + 16LL);
      goto LABEL_14;
    }
  }
}
