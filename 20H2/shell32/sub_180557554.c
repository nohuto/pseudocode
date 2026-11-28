/*
 * XREFs of sub_180557554 @ 0x180557554
 * Callers:
 *     sub_18029C858 @ 0x18029C858 (sub_18029C858.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180557434 @ 0x180557434 (sub_180557434.c)
 */

__int64 __fastcall sub_180557554(_QWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  LPVOID ppv; // [rsp+40h] [rbp+10h] BYREF
  int v6; // [rsp+48h] [rbp+18h] BYREF

  *a1 = 0LL;
  LODWORD(ppv) = 0;
  combase_90(&ppv);
  if ( !(_DWORD)ppv || (v6 = 0, combase_157(&v6), v6) )
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v2 = sub_180557434(v3, &ppv);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, a1);
  }
  else
  {
    ppv = 0LL;
    sub_18001D3AC((__int64 *)&ppv);
    v2 = CoCreateInstance(&stru_18064EA90, 0LL, 3u, &stru_18064EAA0, &ppv);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, a1);
  }
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v2;
}
