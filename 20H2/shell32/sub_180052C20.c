/*
 * XREFs of sub_180052C20 @ 0x180052C20
 * Callers:
 *     sub_18004D5C4 @ 0x18004D5C4 (sub_18004D5C4.c)
 *     sub_18004D9D8 @ 0x18004D9D8 (sub_18004D9D8.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 *     sub_180052E00 @ 0x180052E00 (sub_180052E00.c)
 *     SHELL32_862 @ 0x180274BA0 (SHELL32_862.c)
 *     sub_180288C80 @ 0x180288C80 (sub_180288C80.c)
 *     sub_1802ECFA0 @ 0x1802ECFA0 (sub_1802ECFA0.c)
 *     sub_18034E970 @ 0x18034E970 (sub_18034E970.c)
 *     sub_1803A01D0 @ 0x1803A01D0 (sub_1803A01D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180052C20(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int16 *a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  unsigned __int16 *v10; // rdx
  int v11; // r9d
  size_t v12; // r8
  __int64 v13; // rax
  unsigned __int16 *v14; // rdx
  int v15; // r11d
  int v16; // r10d
  __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // [rsp+30h] [rbp-48h] BYREF

  v5 = 0;
  if ( a3 == a4 )
    goto LABEL_16;
  v10 = a3;
  v11 = 0;
  v12 = 0LL;
  if ( v10 )
  {
    v12 = 2LL;
    do
    {
      v13 = *v10;
      if ( !(_WORD)v13 )
        break;
      v12 = (unsigned int)(v13 + v12);
      ++v11;
      v10 = (unsigned __int16 *)((char *)v10 + v13);
    }
    while ( v10 );
  }
  v14 = a4;
  v15 = 0;
  v16 = 0;
  if ( a4 )
  {
    v16 = 2;
    do
    {
      v17 = *v14;
      if ( !(_WORD)v17 )
        break;
      v16 += v17;
      ++v15;
      v14 = (unsigned __int16 *)((char *)v14 + v17);
    }
    while ( v14 );
  }
  if ( v11 == v15 && (_DWORD)v12 == v16 && !memcmp(a3, a4, v12) )
    goto LABEL_16;
  if ( (a2 & 0xFFFF0000) != 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))a1)(a1, &stru_1805F4748, &v19) < 0 )
      a2 = (unsigned __int16)a2;
    else
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  result = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)a1 + 56LL))(
             a1,
             a2,
             a3,
             a4);
  v5 = result;
  if ( (int)result >= 0 )
  {
LABEL_16:
    result = v5;
    if ( a5 )
      *a5 = (__int16)v5;
  }
  else if ( a5 )
  {
    *a5 = -1;
  }
  return result;
}
