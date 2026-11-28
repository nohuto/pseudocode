/*
 * XREFs of sub_1800BBC30 @ 0x1800BBC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800BA6A0 @ 0x1800BA6A0 (sub_1800BA6A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BBC30(__int64 a1)
{
  int *v1; // rax
  int v3; // ecx
  _QWORD *v4; // rbx
  int *v5; // rax
  int v6; // edi
  int v7; // ebp
  int v8; // ebp
  __int64 *v9; // rax
  __int64 *v10; // r14
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(int **)(a1 + 40);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  v4 = sub_1800A86B0(v3);
  if ( !v4 )
    return (unsigned int)-2147467259;
  v5 = *(int **)(a1 + 40);
  v6 = 0;
  if ( v5 )
    v7 = *v5;
  else
    v7 = 0;
  v8 = v7 - 1;
  while ( v8 >= 0 )
  {
    v9 = (__int64 *)sub_1800A0920(*(_QWORD *)(a1 + 40), v8);
    v12 = 0;
    v10 = v9;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)*v9 + 40LL))(*v9, &v12) >= 0 )
    {
      if ( v12 )
      {
        if ( (unsigned int)sub_18009ED20((__int64)v4, 0x7FFFFFFF, *v10) == -1 )
        {
          v6 = -2147024882;
          goto LABEL_13;
        }
        v6 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*v10 + 8LL))(*v10);
      }
      else
      {
        sub_18005FA84(*(IUnknown **)(a1 + 16), (__int64)L"DUIWorkItem", 0, 1u);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v10 + 16LL))(*v10);
      sub_1800AA5A0(*(int **)(a1 + 40), v8);
    }
LABEL_13:
    --v8;
    if ( v6 < 0 )
      break;
  }
  sub_1800BA6A0((__int64)v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1800D4C60, a1);
  sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
  return (unsigned int)v6;
}
