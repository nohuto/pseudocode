/*
 * XREFs of ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x180031FF0
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___::Invoke @ 0x180032F00 (CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___--Invoke.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18010E5FC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x1801129C4 (-UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ.c)
 */

__int64 __fastcall BroadcastDVRComponent::RegisterHotkeysCurrentThread(BroadcastDVRComponent *this, char a2, char a3)
{
  int v6; // ebp
  int v7; // eax
  unsigned int v9; // ecx
  __int64 v10; // rax
  __int128 v11; // xmm0
  int v12; // ebx
  int v13; // r14d
  char v14; // cl
  __int64 v15; // rbx
  int v16; // eax
  const unsigned __int16 **v17; // rsi
  int *v18; // rbx
  unsigned int v19; // edx
  char v20; // cl
  int v21; // eax
  __int64 v22; // rcx
  _DWORD *v23; // rax
  __int64 v24; // rcx
  char *v25; // r9
  int v26; // eax
  unsigned int v27; // esi
  unsigned int v28[4]; // [rsp+30h] [rbp-148h] BYREF
  _DWORD v29[2]; // [rsp+40h] [rbp-138h] BYREF
  _DWORD v30[66]; // [rsp+48h] [rbp-130h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  memset_0(v29, 0, 0x110uLL);
  v6 = 0;
  if ( !a3 )
  {
    v7 = *((_DWORD *)this + 120);
    if ( a2 )
    {
      if ( v7 == 7 )
        return 0LL;
    }
    else if ( v7 == 3 )
    {
      return 0LL;
    }
  }
  BroadcastDVRComponent::UnregisterHotkeysCurrentThread(this);
  v9 = 0;
  v10 = 0LL;
  do
  {
    v11 = *(_OWORD *)((char *)&unk_1805540A0 + v10 * 4);
    ++v6;
    v10 += 4LL;
    ++v9;
    *(_OWORD *)&v28[v10] = v11;
  }
  while ( v9 < 9 );
  v12 = 1;
  if ( BroadcastDVRComponent::IsGameDVREnabled(this) )
  {
    v28[0] = 0;
    v13 = v6;
    v28[1] = 0;
    if ( (int)SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                L"VKToggleGameBar",
                v28) >= 0
      && (int)SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                L"VKMToggleGameBar",
                &v28[1]) >= 0 )
    {
      if ( v28[0] )
      {
        v14 = v28[1];
        if ( v28[1] )
        {
          if ( (v28[1] & 8) == 0 && v6 < 17 )
          {
            v15 = 2LL * v6;
            v30[2 * v15 + 1] = v28[0];
            v16 = v30[4 * v6] | 0x4000;
            v29[2 * v15] = 2;
            v29[2 * v15 + 1] = 60;
            v30[2 * v15] = v16;
            if ( (v14 & 1) != 0 )
            {
              v16 |= 2u;
              v30[4 * v6] = v16;
            }
            if ( (v14 & 2) != 0 )
            {
              v16 |= 1u;
              v30[4 * v6] = v16;
            }
            if ( (v14 & 4) != 0 )
              v30[4 * v6] = v16 | 4;
            v13 = v6 + 1;
          }
        }
      }
    }
    v6 = v13;
    v12 = 3;
    if ( a2 )
    {
      v17 = (const unsigned __int16 **)&off_180442030;
      v18 = &v30[4 * v13];
      v28[1] = 0;
      v28[0] = 0;
      do
      {
        if ( (int)SHRegGetDWORD(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                    *(v17 - 1),
                    &v28[1]) >= 0
          && (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR", *v17, v28) >= 0 )
        {
          v19 = v28[1];
          if ( v28[1] )
          {
            v20 = v28[0];
            if ( v28[0] )
            {
              if ( (v28[0] & 8) == 0 && v6 < 17 )
              {
                *(v18 - 1) = *((_DWORD *)v17 - 4);
                v21 = *v18 | 0x4000;
                *(v18 - 2) = 2;
                v18[1] = v19;
                *v18 = v21;
                if ( (v20 & 1) != 0 )
                {
                  v21 |= 2u;
                  *v18 = v21;
                }
                if ( (v20 & 2) != 0 )
                {
                  v21 |= 1u;
                  *v18 = v21;
                }
                if ( (v20 & 4) != 0 )
                  *v18 = v21 | 4;
                ++v6;
                v18 += 4;
              }
            }
          }
        }
        v17 += 3;
      }
      while ( (__int64)v17 < (__int64)&qword_1804420D8 );
      v12 = 7;
    }
  }
  v22 = v6;
  if ( v6 > 0 )
  {
    v23 = v30;
    do
    {
      *v23 |= 0x800u;
      v23 += 4;
      --v22;
    }
    while ( v22 );
  }
  v24 = *((_QWORD *)this + 34);
  if ( !v24 )
    goto LABEL_47;
  v25 = (char *)this + 136;
  if ( !this )
    v25 = 0LL;
  v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, char *, char *))(*(_QWORD *)v24 + 24LL))(
          v24,
          (unsigned int)v6,
          v29,
          v25,
          (char *)this + 248);
  v27 = v26;
  if ( v26 >= 0 )
  {
LABEL_47:
    *((_DWORD *)this + 120) = v12;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    956LL,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v26);
  return v27;
}
