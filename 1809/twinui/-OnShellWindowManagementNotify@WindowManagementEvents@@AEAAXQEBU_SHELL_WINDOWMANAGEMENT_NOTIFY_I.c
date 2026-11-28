/*
 * XREFs of ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x1800688AC
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180068830 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WindowManagementEvents::OnShellWindowManagementNotify(
        WindowManagementEvents *this,
        const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const a2)
{
  int v2; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  __int64 v8; // rcx
  int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  void (*v15)(void); // rax
  int v16; // r8d
  int v17; // r8d
  int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // r9
  void (__fastcall *v26)(__int64, __int64, __int64, __int64, int, __int128 *); // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // r8d
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int64 v34; // r9
  __int64 v35; // r8
  void (__fastcall *v36)(__int64, __int64, __int64, __int64, __int128 *, __int128 *); // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned int v39; // edi
  __int64 *v40; // rcx
  __int64 v41; // rax
  int v42; // [rsp+20h] [rbp-50h]
  __int128 v43; // [rsp+50h] [rbp-20h] BYREF
  __int128 v44; // [rsp+60h] [rbp-10h] BYREF
  __int64 v45; // [rsp+98h] [rbp+28h] BYREF

  v2 = *((_DWORD *)a2 + 2);
  if ( v2 > 6 )
  {
    v5 = v2 - 7;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v29 = v7 - 1;
          if ( v29 )
          {
            if ( v29 == 1 )
            {
              v30 = *((_QWORD *)this + 19);
              if ( v30 )
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 48LL))(v30, *(_QWORD *)a2);
            }
          }
          else
          {
            v31 = *((_QWORD *)this + 23);
            if ( v31 )
            {
              v32 = *(_OWORD *)((char *)a2 + 40);
              v33 = *(_OWORD *)((char *)a2 + 24);
              v34 = *((unsigned int *)a2 + 5);
              v35 = *((unsigned int *)a2 + 4);
              v36 = *(void (__fastcall **)(__int64, __int64, __int64, __int64, __int128 *, __int128 *))(*(_QWORD *)v31 + 24LL);
              v37 = *(_QWORD *)a2;
              v43 = v32;
              v44 = v33;
              v36(v31, v37, v35, v34, &v44, &v43);
            }
          }
        }
        else
        {
          v8 = *((_QWORD *)this + 21);
          if ( v8 )
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_QWORD *)v8 + 24LL))(
              v8,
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
        v38 = *((_QWORD *)this + 20);
        v39 = 0;
        if ( v38 )
        {
          LOBYTE(v39) = *((_DWORD *)a2 + 4) == 0;
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v38 + 64LL))(v38, v39);
        }
      }
    }
    else
    {
      v40 = (__int64 *)*((_QWORD *)this + 20);
      if ( v40 )
      {
        v41 = *v40;
        v44 = *(_OWORD *)((char *)a2 + 24);
        (*(void (__fastcall **)(__int64 *, __int128 *))(v41 + 56))(v40, &v44);
      }
    }
    return;
  }
  if ( v2 == 6 )
  {
    v28 = *((_QWORD *)this + 20);
    if ( !v28 )
      return;
    v15 = *(void (**)(void))(*(_QWORD *)v28 + 32LL);
LABEL_19:
    v15();
    return;
  }
  if ( !v2 )
  {
    if ( !*((_QWORD *)this + 19) )
      return;
    v23 = *((_QWORD *)this + 16);
    v45 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v23 + 48LL))(v23, *(_QWORD *)a2, &v45);
    v24 = *((_QWORD *)this + 19);
    v25 = *((unsigned int *)a2 + 4);
    v42 = *((_DWORD *)a2 + 5);
    v26 = *(void (__fastcall **)(__int64, __int64, __int64, __int64, int, __int128 *))(*(_QWORD *)v24 + 32LL);
    v27 = *(_QWORD *)a2;
    v43 = *(_OWORD *)((char *)a2 + 24);
    v26(v24, v27, v45, v25, v42, &v43);
    goto LABEL_35;
  }
  v9 = v2 - 1;
  if ( v9 )
  {
    v16 = v9 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
      {
        v21 = *((_QWORD *)this + 17);
        if ( v21 )
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 40LL))(
            v21,
            *((_QWORD *)a2 + 2),
            *((_QWORD *)a2 + 3));
        return;
      }
      v18 = v17 - 1;
      if ( v18 )
      {
        if ( v18 == 1 )
        {
          v19 = *((_QWORD *)this + 20);
          if ( v19 )
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v19 + 24LL))(
              v19,
              *(_QWORD *)a2,
              *((unsigned int *)a2 + 6),
              *((unsigned int *)a2 + 4));
        }
        return;
      }
      if ( !*((_QWORD *)this + 19) || GetKeyState(1) >= 0 )
        return;
      v20 = *((_QWORD *)this + 16);
      v45 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 48LL))(v20, *(_QWORD *)a2, &v45) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 19) + 40LL))(
          *((_QWORD *)this + 19),
          v45,
          *((unsigned int *)a2 + 4));
    }
    else
    {
      if ( !*((_QWORD *)this + 17) )
        return;
      v22 = *((_QWORD *)this + 16);
      v45 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 48LL))(v22, *(_QWORD *)a2, &v45) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 17) + 32LL))(
          *((_QWORD *)this + 17),
          v45,
          *((unsigned int *)a2 + 4));
    }
LABEL_35:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    return;
  }
  if ( *((_QWORD *)this + 18) || *((_QWORD *)this + 20) )
  {
    v10 = *((_QWORD *)this + 16);
    v11 = *(_QWORD *)a2;
    v45 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, v11, &v45) >= 0 )
    {
      v12 = *((_QWORD *)this + 18);
      if ( v12 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _WORD))(*(_QWORD *)v12 + 24LL))(
          v12,
          v45,
          *((_QWORD *)a2 + 2),
          *((_QWORD *)a2 + 3),
          *((_WORD *)a2 + 16));
      v13 = *((_QWORD *)this + 20);
      if ( v13 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 48LL))(
          v13,
          v45,
          *((_QWORD *)a2 + 2),
          *((_QWORD *)a2 + 3));
    }
    v14 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      v15 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
      goto LABEL_19;
    }
  }
}
