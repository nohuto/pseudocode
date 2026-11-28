/*
 * XREFs of sub_1803E06F0 @ 0x1803E06F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803DA0C0 @ 0x1803DA0C0 (sub_1803DA0C0.c)
 *     sub_1803DA87C @ 0x1803DA87C (sub_1803DA87C.c)
 *     sub_1803E1BEC @ 0x1803E1BEC (sub_1803E1BEC.c)
 *     sub_1803E5750 @ 0x1803E5750 (sub_1803E5750.c)
 *     sub_1803E63F4 @ 0x1803E63F4 (sub_1803E63F4.c)
 */

__int64 __fastcall sub_1803E06F0(__int64 a1, int a2, __int64 a3, int a4)
{
  int *v4; // r14
  int v5; // ebp
  __int64 v6; // rbx
  int v8; // esi
  unsigned __int64 v9; // rdx
  int v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  *(_DWORD *)(a1 + 244) = a2;
  v4 = (int *)(a1 + 248);
  *(_DWORD *)(a1 + 248) = a3;
  v5 = a4;
  v6 = a1 - 80;
  if ( a4 )
  {
    v8 = 1 - a4;
    do
    {
      --*(_DWORD *)(a1 + 236);
      v9 = (unsigned int)*v4;
      *(_DWORD *)(a1 + 252) = v8;
      if ( *(_QWORD *)(a1 + 208) > v9 )
        sub_1803E1BEC(a1 + 200);
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 0x40) != 0 )
      {
        v6 = a1 - 80;
        sub_1803E63F4(*((_QWORD *)off_1806D3008 + 2), 22LL, a3, a1 - 80, *v4);
      }
      v12 = 0LL;
      v11 = 2;
      if ( (int)sub_1803DA87C(&v12, &v11, v4) < 0 )
        v6 = a1 - 80;
      else
        sub_1803DA0C0((RTL_SRWLOCK *)(a1 + 112), v6, v12);
      sub_18001D3AC(&v12);
      ++v8;
      --v5;
    }
    while ( v5 );
  }
  sub_1803E5750(v6, L"System_ItemCount", a3);
  return 0LL;
}
