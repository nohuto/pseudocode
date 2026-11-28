/*
 * XREFs of sub_1C0028D00 @ 0x1C0028D00
 * Callers:
 *     sub_1C00218E0 @ 0x1C00218E0 (sub_1C00218E0.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C00105FC @ 0x1C00105FC (sub_1C00105FC.c)
 *     sub_1C0028BEC @ 0x1C0028BEC (sub_1C0028BEC.c)
 *     sub_1C0029630 @ 0x1C0029630 (sub_1C0029630.c)
 */

__int64 __fastcall sub_1C0028D00(__int64 a1)
{
  unsigned __int16 *v2; // rax
  unsigned __int64 v3; // rbx
  unsigned __int16 *v4; // rdx
  int v5; // edx
  int v6; // esi
  unsigned __int16 *v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = sub_1C0028BEC(a1);
  if ( !v2 )
    return 0LL;
  v3 = (unsigned __int64)v2 + v2[3];
  v4 = (unsigned __int16 *)((char *)v2 + *v2);
  v8 = v4;
  while ( 1 )
  {
    if ( v4[1] == 4 )
    {
      v6 = sub_1C0029630(*(PDEVICE_OBJECT *)(a1 + 224), v4[2]);
      if ( v6 < 0 )
      {
        LOBYTE(v5) = 2;
        sub_1C00066F0(*(_QWORD *)(a1 + 392), v5, 8, 69, (__int64)&unk_1C00154B8, v6);
        return (unsigned int)v6;
      }
    }
    if ( !sub_1C00105FC(v3, &v8) )
      break;
    v4 = v8;
    if ( !v8 )
      return 0LL;
  }
  return 3221225473LL;
}
