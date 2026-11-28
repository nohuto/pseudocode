/*
 * XREFs of ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z @ 0x1802E53E0
 * Callers:
 *     ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802D6BF0 (-OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x1802D95C8 (-UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x180017770 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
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
