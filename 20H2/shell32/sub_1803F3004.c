/*
 * XREFs of sub_1803F3004 @ 0x1803F3004
 * Callers:
 *     sub_1803F34D0 @ 0x1803F34D0 (sub_1803F34D0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F327C @ 0x1803F327C (sub_1803F327C.c)
 *     sub_1803F41A0 @ 0x1803F41A0 (sub_1803F41A0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F3004(__int64 *a1)
{
  LPVOID v2; // rax
  int v3; // ebx
  __int64 v4; // rdi
  _DWORD *v5; // rcx
  __int64 v6; // rcx

  *a1 = 0LL;
  v2 = sub_1801119B0(0x78uLL);
  if ( v2 )
  {
    v4 = sub_1803F327C(v2);
    *a1 = 0LL;
    if ( sub_18004E450(&iid, &iid) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      v3 = 0;
    }
    else
    {
      if ( sub_18004E450(v5, &stru_1805F5970) )
      {
        *a1 = v4;
        v6 = v4;
        v3 = 0;
      }
      else
      {
        v6 = 0LL;
        v3 = -2147467262;
      }
      if ( v3 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    }
    if ( v4 )
      sub_1803F41A0(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
