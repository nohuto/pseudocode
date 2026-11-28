/*
 * XREFs of sub_1400136AC @ 0x1400136AC
 * Callers:
 *     sub_140013460 @ 0x140013460 (sub_140013460.c)
 *     sub_1400135F4 @ 0x1400135F4 (sub_1400135F4.c)
 * Callees:
 *     j_free @ 0x140033C28 (j_free.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140057284 @ 0x140057284 (sub_140057284.c)
 */

void __fastcall sub_1400136AC(__int64 a1)
{
  _DWORD *v1; // rbx
  int v3; // ecx
  int v4; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v6; // [rsp+60h] [rbp-38h]
  int v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+6Ch] [rbp-2Ch]
  const char *v9; // [rsp+70h] [rbp-28h]
  int v10; // [rsp+78h] [rbp-20h]
  int v11; // [rsp+7Ch] [rbp-1Ch]

  v1 = *(_DWORD **)(a1 + 272);
  if ( v1 )
  {
    if ( *v1 == 1 )
    {
      *v1 = 2;
      sub_140057284(&dword_1400A5738, v1 + 2);
    }
    *v1 = 3;
    j_free(v1);
    *(_QWORD *)(a1 + 272) = 0LL;
  }
  else if ( (unsigned int)dword_1400A5738 > 5
         && (qword_1400A5748 & 0x200000000002LL) != 0
         && (qword_1400A5750 & 0x200000000002LL) == qword_1400A5750 )
  {
    v3 = *(_DWORD *)(*(_QWORD *)(a1 + 264) + 88LL);
    v8 = 0;
    v11 = 0;
    v6 = &v4;
    v9 = "Tried to delete WinLogonActivity Activity when there was none.";
    v7 = 4;
    v10 = 63;
    sub_140052FA0(&dword_1400A5738, &unk_14008F69C, 0LL, 0LL, 4, v5, v3);
  }
}
