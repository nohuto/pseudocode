/*
 * XREFs of sub_1803F9E04 @ 0x1803F9E04
 * Callers:
 *     sub_1803FA0E0 @ 0x1803FA0E0 (sub_1803FA0E0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F9ED8 @ 0x1803F9ED8 (sub_1803F9ED8.c)
 *     sub_1803FA068 @ 0x1803FA068 (sub_1803FA068.c)
 *     sub_1803FA360 @ 0x1803FA360 (sub_1803FA360.c)
 */

__int64 __fastcall sub_1803F9E04(__int64 *a1)
{
  LPVOID v2; // rax
  int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rbx
  _DWORD *v6; // rcx
  __int64 v7; // r9

  *a1 = 0LL;
  v2 = sub_1801119B0(0xB0uLL);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = sub_1803F9ED8(v2);
  *a1 = 0LL;
  v5 = v4;
  if ( sub_18004E450(&iid, &iid) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v3 = 0;
  }
  else
  {
    if ( sub_18004E450(v6, dword_1805F9218) )
    {
      *a1 = v5;
      v3 = 0;
    }
    else
    {
      v3 = sub_1803FA068(v5 + 8, v7, a1);
      if ( v3 < 0 )
        goto LABEL_9;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_9:
  if ( v5 )
    sub_1803FA360(v5);
  return (unsigned int)v3;
}
