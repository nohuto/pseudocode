/*
 * XREFs of sub_1803A01D0 @ 0x1803A01D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180052C20 @ 0x180052C20 (sub_180052C20.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A01D0(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  int v8; // ebx
  int v9; // edi
  int *v10; // rcx
  int v11; // eax
  _BYTE *v12; // rax
  _BYTE *v13; // rsi
  unsigned __int16 *v14; // rax
  int v15; // eax

  *(_QWORD *)a4 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  v8 = -2147467259;
  v9 = 0;
  do
  {
    v10 = *(int **)(a1 + 56);
    if ( v10 )
      v11 = *v10;
    else
      v11 = 0;
    if ( v9 >= v11 )
      break;
    v12 = (_BYTE *)sub_1800A0920((__int64)v10, v9);
    v13 = v12;
    if ( v12 )
    {
      if ( (v12[16] & 1) != 0 )
      {
        v14 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 24LL))(*(_QWORD *)v12);
        v15 = sub_180052C20(a2, 0x10000000LL, a3, v14, 0LL);
        v8 = v15;
        if ( v15 >= 0 )
        {
          if ( (_WORD)v15 )
          {
            v8 = -2147467259;
          }
          else
          {
            *(_DWORD *)a4 = v9;
            *(_DWORD *)(a4 + 4) = *((_DWORD *)v13 + 16);
          }
        }
      }
    }
    ++v9;
  }
  while ( v8 < 0 );
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return (unsigned int)v8;
}
