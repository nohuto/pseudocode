/*
 * XREFs of sub_1804A4F20 @ 0x1804A4F20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804A50BC @ 0x1804A50BC (sub_1804A50BC.c)
 *     sub_1804A56DC @ 0x1804A56DC (sub_1804A56DC.c)
 *     sub_1804A5870 @ 0x1804A5870 (sub_1804A5870.c)
 */

__int64 __fastcall sub_1804A4F20(__int64 a1, __int64 **a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  __int64 v7; // rdx
  LPVOID v8; // rax
  __int64 *v9; // rcx
  __int64 v10; // r10
  _WORD v11[264]; // [rsp+40h] [rbp-238h] BYREF

  *a2 = 0LL;
  v4 = *(_DWORD *)(a1 + 536);
  v5 = 0;
  v11[0] = 0;
  if ( !v4 )
  {
    v7 = *(unsigned int *)(a1 + 12);
    if ( (*(_DWORD *)(a1 + 12) & 7) != 1 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 7) != 2 )
        return 2147942487LL;
      result = sub_1804A50BC(a1, v7, v11);
      v5 = 2;
      goto LABEL_11;
    }
LABEL_10:
    result = sub_1804A50BC(a1, v7, v11);
    v5 = 1;
    goto LABEL_11;
  }
  if ( v4 != 2 )
    return 2147942487LL;
  v7 = *(unsigned int *)(a1 + 12);
  if ( (*(_DWORD *)(a1 + 12) & 7) == 1 )
    goto LABEL_10;
  if ( (*(_DWORD *)(a1 + 12) & 7) != 4 )
    return 2147942487LL;
  result = sub_1804A56DC(a1, v11);
LABEL_11:
  if ( !(_DWORD)result )
  {
    if ( v11[0] )
    {
      v8 = sub_1801119B0(0x660uLL);
      if ( v8 )
        v9 = (__int64 *)sub_1804A5870(v8);
      else
        v9 = 0LL;
      *a2 = v9;
      if ( v9 )
      {
        v10 = *v9;
        if ( (*(_BYTE *)(a1 + 12) & 7) == 4 )
          return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v10 + 32))(v9, 2LL, a1 + 16);
        else
          return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _WORD *))(v10 + 24))(v9, v5, v11);
      }
      else
      {
        return 2147942414LL;
      }
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
