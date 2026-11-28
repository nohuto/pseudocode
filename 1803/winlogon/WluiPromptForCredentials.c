/*
 * XREFs of WluiPromptForCredentials @ 0x14006B268
 * Callers:
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x14002E6B0 (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14006A420 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiPromptForCredentials(
        int a1,
        __int64 a2,
        _OWORD *a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        _QWORD *a10,
        _DWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _DWORD *a14)
{
  unsigned int v15; // ebx
  int v16; // edi
  int v18; // [rsp+20h] [rbp-178h]
  int v19; // [rsp+38h] [rbp-160h]
  _OWORD v24[6]; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v25; // [rsp+100h] [rbp-98h]
  _OWORD v26[8]; // [rsp+110h] [rbp-88h] BYREF

  *a10 = 0LL;
  *a11 = 0;
  *a12 = 0;
  *a13 = 0;
  *a14 = 0;
  v15 = 21;
  EnterCriticalSection(&stru_1400916A8);
  v16 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400916A8);
  if ( v16 )
  {
    v26[0] = *a3;
    v26[1] = a3[1];
    v26[2] = a3[2];
    v26[3] = a3[3];
    v26[4] = a3[4];
    v24[0] = *(_OWORD *)a2;
    v24[1] = *(_OWORD *)(a2 + 16);
    v24[2] = *(_OWORD *)(a2 + 32);
    v24[3] = *(_OWORD *)(a2 + 48);
    v24[4] = *(_OWORD *)(a2 + 64);
    v24[5] = *(_OWORD *)(a2 + 80);
    v25 = *(_QWORD *)(a2 + 96);
    v19 = a4;
    v18 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&stru_14006D390,
                           0xBu,
                           0LL,
                           Binding,
                           v18,
                           v24,
                           v26,
                           v19,
                           a5,
                           a6,
                           a7,
                           a8,
                           a9,
                           a10,
                           a11,
                           a12,
                           a13,
                           a14).Pointer;
  }
  return v15;
}
