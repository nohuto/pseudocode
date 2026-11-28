/*
 * XREFs of ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z @ 0x180316238
 * Callers:
 *     ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180307380 (-OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x180309E98 (-UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001B690 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OperationTileElement::_SetTileAccName(
        OperationTileElement *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const WCHAR *v4; // rdi
  const WCHAR *v5; // rbx
  int v6; // ebx
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF

  hMem = 0LL;
  v4 = &pszStart;
  v5 = &pszStart;
  if ( a3 )
    v5 = a3;
  if ( a2 )
    v4 = a2;
  LocalFree(0LL);
  v6 = SHFormatResMessageArgAlloc((__int64)g_hinst, 33164LL, (__int64)&hMem, v4, v5);
  if ( v6 >= 0 )
    v6 = DirectUI::Element::SetAccName(this, (const unsigned __int16 *)hMem);
  LocalFree(hMem);
  return (unsigned int)v6;
}
