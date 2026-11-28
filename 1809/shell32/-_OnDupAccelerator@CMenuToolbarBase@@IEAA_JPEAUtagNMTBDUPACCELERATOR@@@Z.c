/*
 * XREFs of ?_OnDupAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBDUPACCELERATOR@@@Z @ 0x18051C078
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18051C860 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnDupAccelerator(CMenuToolbarBase *this, struct tagNMTBDUPACCELERATOR *a2)
{
  __int64 v2; // r8
  int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 5);
  v5 = *(_DWORD *)(v2 + 336);
  if ( (v5 & 0x100000) != 0 || *(_QWORD *)(v2 + 224) == *(_QWORD *)(v2 + 216) )
    return 0LL;
  *(_DWORD *)(v2 + 336) = v5 | 0x100000;
  lParam = 0LL;
  v6 = *((_QWORD *)this + 5);
  v7 = *(_QWORD *)(v6 + 216);
  if ( v7 )
  {
    SendMessageW(*(HWND *)(v7 + 16), 0x45Fu, *((unsigned int *)a2 + 6), (LPARAM)&lParam);
    v6 = *((_QWORD *)this + 5);
  }
  v8 = *(_QWORD *)(v6 + 224);
  if ( v8 )
  {
    SendMessageW(*(HWND *)(v8 + 16), 0x45Fu, *((unsigned int *)a2 + 6), (LPARAM)&lParam + 4);
    v6 = *((_QWORD *)this + 5);
  }
  *(_DWORD *)(v6 + 336) &= ~0x100000u;
  if ( !lParam )
    return 0LL;
  result = 1LL;
  *((_DWORD *)a2 + 7) = 1;
  return result;
}
