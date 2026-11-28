/*
 * XREFs of sub_1400055A8 @ 0x1400055A8
 * Callers:
 *     sub_140005480 @ 0x140005480 (sub_140005480.c)
 * Callees:
 *     sub_1400056C8 @ 0x1400056C8 (sub_1400056C8.c)
 *     sub_140005880 @ 0x140005880 (sub_140005880.c)
 *     sub_14000983C @ 0x14000983C (sub_14000983C.c)
 */

bool __fastcall sub_1400055A8(int a1, int a2, unsigned __int8 a3, int a4)
{
  _DWORD *v4; // rdi
  int v5; // ebx
  int *v6; // rax
  bool v7; // si
  int v8; // ebx
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v4 = &unk_1400AA430;
  if ( a4 )
    v4 = &unk_1400AB2B8;
  v5 = *v4 & 3;
  if ( v5 == 1 )
    return 0;
  v6 = &v10;
  v10 = 1;
  if ( v5 )
    v6 = 0LL;
  v7 = (unsigned int)sub_140005880(a1, a2, a3, a4, (__int64)v6) != 0;
  if ( !v5 )
  {
    v8 = v10;
    sub_14000983C(v4, sub_140009C20, (v10 != 0) + 1LL);
    if ( !v8 )
      sub_1400056C8(&byte_1400AA3B0, v4);
  }
  return v7;
}
