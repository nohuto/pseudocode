/*
 * XREFs of ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z @ 0x1802DF110
 * Callers:
 *     ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802D08B0 (-OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x1802D3298 (-UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800136A0 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall OperationTileElement::_SetTileAccName(
        OperationTileElement *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const WCHAR *v3; // rdi
  const WCHAR *v4; // rbx
  int v6; // ebx
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF

  hMem = 0LL;
  v3 = &pszStart;
  v4 = &pszStart;
  if ( a3 )
    v4 = a3;
  if ( a2 )
    v3 = a2;
  LocalFree(0LL);
  v6 = SHFormatResMessageArgAlloc((__int64)g_hinst, 33164LL, (__int64)&hMem, v3, v4);
  if ( v6 >= 0 )
    v6 = DirectUI::Element::SetAccName(this, (const unsigned __int16 *)hMem);
  LocalFree(hMem);
  return (unsigned int)v6;
}
