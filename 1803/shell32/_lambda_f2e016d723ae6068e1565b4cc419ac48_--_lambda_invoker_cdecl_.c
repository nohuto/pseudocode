/*
 * XREFs of _lambda_f2e016d723ae6068e1565b4cc419ac48_::_lambda_invoker_cdecl_ @ 0x1804E1270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_f2e016d723ae6068e1565b4cc419ac48_::_lambda_invoker_cdecl_(HWND a1, __int64 a2)
{
  unsigned int v4; // ebx
  DWORD dwProcessId; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  GetWindowThreadProcessId(a1, &dwProcessId);
  v4 = 0;
  if ( *(_DWORD *)(a2 + 8) == dwProcessId && IsWindowVisible(a1) && (unsigned int)GetWindowBand(a1, &v7) && v7 == 1 )
    **(_QWORD **)a2 = a1;
  LOBYTE(v4) = **(_QWORD **)a2 == 0LL;
  return v4;
}
