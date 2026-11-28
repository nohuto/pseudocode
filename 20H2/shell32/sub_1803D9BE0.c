/*
 * XREFs of sub_1803D9BE0 @ 0x1803D9BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011D88C @ 0x18011D88C (sub_18011D88C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DA9B4 @ 0x1803DA9B4 (sub_1803DA9B4.c)
 *     sub_1803DD7C8 @ 0x1803DD7C8 (sub_1803DD7C8.c)
 */

__int64 __fastcall sub_1803D9BE0(int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  __int64 v9; // rbx
  int v10; // edi
  int v11; // eax
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v13[0] = 0LL;
  v8 = sub_1803DA9B4(v13);
  v9 = v13[0];
  v10 = v8;
  if ( v8 >= 0 )
  {
    v10 = sub_1803DD7C8(v13[0], a3, a4);
    if ( v10 >= 0 )
    {
      v11 = *a1;
      if ( (*a1 & 4) == 0 )
      {
        sub_18011D88C((volatile signed __int32 *)(v9 + 52));
        v11 = *a1;
      }
      *(_DWORD *)(v9 + 72) = v11;
      *(_QWORD *)(v9 + 64) = a2;
      v9 = 0LL;
      v10 = 0;
    }
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v10;
}
