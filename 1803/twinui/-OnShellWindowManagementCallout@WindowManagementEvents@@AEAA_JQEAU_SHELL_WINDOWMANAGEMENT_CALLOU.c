/*
 * XREFs of ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x180396C98
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003F5F0 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall WindowManagementEvents::OnShellWindowManagementCallout(
        WindowManagementEvents *this,
        struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *const a2)
{
  __int64 v3; // rdi
  int v4; // edx
  int v6; // edx
  __int64 v7; // rbx
  __int64 *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int128 v15; // [rsp+50h] [rbp-10h] BYREF
  __int64 v16; // [rsp+88h] [rbp+28h] BYREF

  v3 = 0LL;
  v4 = *((_DWORD *)a2 + 2);
  if ( v4 )
  {
    v6 = v4 - 1;
    if ( v6 )
    {
      if ( v6 == 1 && *((_QWORD *)this + 20) )
      {
        v7 = *((_QWORD *)this + 16);
        v16 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, *(_QWORD *)a2, &v16) < 0 )
        {
LABEL_13:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          return v3;
        }
        v8 = (__int64 *)*((_QWORD *)this + 20);
        v9 = *((unsigned int *)a2 + 7);
        v10 = *v8;
        v15 = *(_OWORD *)((char *)a2 + 12);
        v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *, __int64, _DWORD))(v10 + 40))(
                v8,
                v16,
                &v15,
                v9,
                *((_DWORD *)a2 + 8));
LABEL_11:
        if ( v11 >= 0 )
          v3 = 1LL;
        goto LABEL_13;
      }
    }
    else
    {
      v12 = *((_QWORD *)this + 19);
      if ( v12 )
        return (*(int (__fastcall **)(__int64, _QWORD, _QWORD, char *, char *))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 *(_QWORD *)a2,
                 *((unsigned int *)a2 + 3),
                 (char *)a2 + 16,
                 (char *)a2 + 20) >= 0;
    }
  }
  else if ( *((_QWORD *)this + 17) )
  {
    v13 = *((_QWORD *)this + 16);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, *(_QWORD *)a2, &v16);
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _DWORD, _DWORD, char *, char *))(**((_QWORD **)this + 17) + 24LL))(
            *((_QWORD *)this + 17),
            v16,
            *(_QWORD *)((char *)a2 + 12),
            *((unsigned int *)a2 + 5),
            *((_DWORD *)a2 + 6),
            *((_DWORD *)a2 + 7),
            (char *)a2 + 32,
            (char *)a2 + 48);
    goto LABEL_11;
  }
  return v3;
}
