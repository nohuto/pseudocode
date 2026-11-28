/*
 * XREFs of sub_1803A0A50 @ 0x1803A0A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A0A50(__int64 a1, int *a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  _QWORD *v7; // rax

  v4 = 0;
  *a3 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v7 = (_QWORD *)sub_1800A0920(*(_QWORD *)(a1 + 56), *a2);
  if ( v7 && (v7[2] & 1) != 0 && *((_DWORD *)v7 + 16) == a2[1] )
  {
    if ( *v7 )
    {
      *a3 = *v7;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    }
    else
    {
      v4 = -2147418113;
    }
  }
  else
  {
    v4 = -2147467259;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v4;
}
