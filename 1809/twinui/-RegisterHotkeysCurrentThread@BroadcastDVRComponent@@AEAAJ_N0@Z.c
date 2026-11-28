/*
 * XREFs of ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x1800227E0
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___::Invoke @ 0x180086AC0 (CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___--Invoke.c)
 * Callees:
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x1800229D0 (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x180022B6C (-UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::RegisterHotkeysCurrentThread(BroadcastDVRComponent *this, char a2, char a3)
{
  int v6; // r14d
  int v7; // eax
  unsigned int v9; // ecx
  unsigned __int64 v10; // rax
  __int128 v11; // xmm0
  int v12; // edi
  int v13; // r15d
  __int64 v14; // rcx
  _DWORD *v15; // rax
  __int64 *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // esi
  char v20; // cl
  __int64 v21; // rdi
  int v22; // eax
  const unsigned __int16 **v23; // rsi
  int *v24; // rdi
  unsigned int v25; // edx
  char v26; // cl
  int v27; // eax
  _OWORD v28[7]; // [rsp+0h] [rbp-150h]
  int v29[4]; // [rsp+70h] [rbp-E0h]
  unsigned int v30[4]; // [rsp+80h] [rbp-D0h] BYREF
  _DWORD v31[2]; // [rsp+90h] [rbp-C0h] BYREF
  _DWORD v32[66]; // [rsp+98h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+78h]

  memset_0(v31, 0, 0x110uLL);
  v6 = 0;
  if ( !a3 )
  {
    v7 = *((_DWORD *)this + 128);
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
    v11 = *(_OWORD *)((char *)&unk_1805A63E0 + v10 * 4);
    v6 += 9;
    v10 += 36LL;
    v9 += 9;
    v28[v10 / 4] = v11;
    v28[v10 / 4 + 1] = *(_OWORD *)((char *)&unk_1805A63E0 + v10 * 4 - 128);
    v28[v10 / 4 + 2] = *(_OWORD *)((char *)&unk_1805A63E0 + v10 * 4 - 112);
    v28[v10 / 4 + 3] = *(_OWORD *)((char *)&unk_1805A63E0 + v10 * 4 - 96);
    v28[v10 / 4 + 4] = *(_OWORD *)((char *)&unk_1805A63E0 + v10 * 4 - 80);
    v28[v10 / 4 + 5] = *(_OWORD *)((char *)&unk_1805A63E0 + v10 * 4 - 64);
    v28[v10 / 4 + 6] = *(_OWORD *)((char *)&unk_1805A63E0 + v10 * 4 - 48);
    *(_OWORD *)&v29[v10] = *(_OWORD *)((char *)&unk_1805A63E0 + v10 * 4 - 32);
    *(_OWORD *)&v30[v10] = *(_OWORD *)((char *)&unk_1805A63E0 + v10 * 4 - 16);
  }
  while ( v9 < 9 );
  v12 = 1;
  if ( BroadcastDVRComponent::IsGameDVREnabled(this) )
  {
    v30[0] = 0;
    v13 = v6;
    v30[1] = 0;
    if ( (int)SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                L"VKToggleGameBar",
                v30) >= 0
      && (int)SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                L"VKMToggleGameBar",
                &v30[1]) >= 0 )
    {
      if ( v30[0] )
      {
        v20 = v30[1];
        if ( v30[1] )
        {
          if ( (v30[1] & 8) == 0 && v6 < 17 )
          {
            v21 = 2LL * v6;
            v32[2 * v21 + 1] = v30[0];
            v22 = v32[4 * v6] | 0x4000;
            v31[2 * v21] = 2;
            v31[2 * v21 + 1] = 60;
            v32[2 * v21] = v22;
            if ( (v20 & 1) != 0 )
            {
              v22 |= 2u;
              v32[4 * v6] = v22;
            }
            if ( (v20 & 2) != 0 )
            {
              v22 |= 1u;
              v32[4 * v6] = v22;
            }
            if ( (v20 & 4) != 0 )
              v32[4 * v6] = v22 | 4;
            v13 = v6 + 1;
          }
        }
      }
    }
    v6 = v13;
    v12 = 3;
    if ( a2 )
    {
      v23 = (const unsigned __int16 **)&off_180492450;
      v24 = &v32[4 * v13];
      v30[1] = 0;
      v30[0] = 0;
      do
      {
        if ( (int)SHRegGetDWORD(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
                    *(v23 - 1),
                    &v30[1]) >= 0
          && (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR", *v23, v30) >= 0 )
        {
          v25 = v30[1];
          if ( v30[1] )
          {
            v26 = v30[0];
            if ( v30[0] )
            {
              if ( (v30[0] & 8) == 0 && v6 < 17 )
              {
                *(v24 - 1) = *((_DWORD *)v23 - 4);
                v27 = *v24 | 0x4000;
                *(v24 - 2) = 2;
                v24[1] = v25;
                *v24 = v27;
                if ( (v26 & 1) != 0 )
                {
                  v27 |= 2u;
                  *v24 = v27;
                }
                if ( (v26 & 2) != 0 )
                {
                  v27 |= 1u;
                  *v24 = v27;
                }
                if ( (v26 & 4) != 0 )
                  *v24 = v27 | 4;
                ++v6;
                v24 += 4;
              }
            }
          }
        }
        v23 += 3;
      }
      while ( (__int64)v23 < (__int64)off_1804924F8 );
      v12 = 7;
    }
  }
  v14 = v6;
  if ( v6 > 0 )
  {
    v15 = v32;
    do
    {
      *v15 |= 0x800u;
      v15 += 4;
      --v14;
    }
    while ( v14 );
  }
  v16 = (__int64 *)*((_QWORD *)this + 35);
  if ( !v16
    || (v17 = *v16,
        *(_QWORD *)v29 = (char *)this + 256,
        v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _DWORD *, char *))(v17 + 24))(
                v16,
                (unsigned int)v6,
                v31,
                (char *)this + 136),
        v19 = v18,
        v18 >= 0) )
  {
    *((_DWORD *)this + 128) = v12;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x40B,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v18,
    v29[0]);
  return v19;
}
