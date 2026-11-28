/*
 * XREFs of sub_1800077BC @ 0x1800077BC
 * Callers:
 *     sub_1800077B0 @ 0x1800077B0 (sub_1800077B0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800077BC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  __int64 v4; // r10
  int v5; // ebx

  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( *a2 == -285086839 && a2[1] == 1120623129 && a2[2] == 250711228 && a2[3] == 460965590 )
    {
      *a3 = a1;
    }
    else
    {
      if ( *a2 != -1745392377 || a2[1] != 1096160188 || a2[2] != -1081036407 || a2[3] != -1210457850 )
      {
        if ( (unsigned int)sub_18004E450(a2, &unk_1805F5570) || (unsigned int)sub_18004E450(v3, &unk_1805F52C0) )
        {
          *a3 = v4;
          v5 = 0;
        }
        else
        {
          v5 = -2147467262;
        }
        if ( v5 < 0 )
          return (unsigned int)v5;
        goto LABEL_14;
      }
      *a3 = a1 + 8;
    }
    v5 = 0;
LABEL_14:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v5;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
