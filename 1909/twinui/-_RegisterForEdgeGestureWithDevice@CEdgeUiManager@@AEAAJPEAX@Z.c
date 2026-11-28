/*
 * XREFs of ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1801F5548
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180026A10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801F4760 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x1801F5198 (-_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ.c)
 */

__int64 __fastcall CEdgeUiManager::_RegisterForEdgeGestureWithDevice(CEdgeUiManager *this, void *a2)
{
  const enum tagEDGY_LOCATION *EdgyLocationFromIndexArray; // r12
  unsigned int v5; // ebx
  char *v6; // rsi
  unsigned __int64 v7; // rdi
  _QWORD *v8; // r14
  int v9; // eax
  __int64 v10; // rax
  _BYTE v12[16]; // [rsp+20h] [rbp-B8h] BYREF
  char v13; // [rsp+30h] [rbp-A8h] BYREF

  EdgyLocationFromIndexArray = CEdgeUiManager::_GetEdgyLocationFromIndexArray(this);
  memset_0(v12, 0, 0x80uLL);
  v5 = 0;
  v6 = &v13;
  v7 = 0LL;
  v8 = (_QWORD *)((char *)this + 336);
  do
  {
    *((_QWORD *)v6 - 2) = a2;
    *(_DWORD *)v6 = *((_DWORD *)EdgyLocationFromIndexArray + v7);
    v9 = *((_DWORD *)this + 58);
    if ( v9 == 1 || v9 == 2 && v7 - 2 > 1 )
      v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 24LL))(*v8);
    else
      v10 = 0LL;
    *((_QWORD *)v6 - 1) = v10;
    ++v7;
    v6 += 32;
    ++v8;
  }
  while ( v7 < 4 );
  if ( !(unsigned int)RegisterEdgy(4LL, v12) )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
