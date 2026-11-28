/*
 * XREFs of sub_18001BBB0 @ 0x18001BBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001BC98 @ 0x18001BC98 (sub_18001BC98.c)
 *     sub_18001BD04 @ 0x18001BD04 (sub_18001BD04.c)
 *     sub_18001BD78 @ 0x18001BD78 (sub_18001BD78.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18041DC6C @ 0x18041DC6C (sub_18041DC6C.c)
 */

__int64 __fastcall sub_18001BBB0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r11
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r11
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r11
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r11
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned int v18; // r10d
  __int64 v19; // r11

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  if ( (unsigned int)sub_18007C2F8(a2, &unk_1805F92A0) )
    return (unsigned int)sub_18001BD78(v5, v6);
  if ( (unsigned int)sub_18007C2F8(v4, &unk_1805F92B8) )
    return (unsigned int)sub_18001BD04(v8, v9);
  if ( (unsigned int)sub_18007C2F8(v7, &unk_180602948) )
    return (unsigned int)sub_18041DC6C(v11, v12);
  if ( (unsigned int)sub_18007C2F8(v10, &unk_180602960) )
    return (unsigned int)sub_18001BC98(v14, v15);
  if ( !(unsigned int)sub_18007C2F8(v13, &xmmword_180602D68) && !(unsigned int)sub_18007C2F8(v16, &xmmword_180602CF0)
    || !*(_QWORD *)(v17 + 48)
    || !*(_DWORD *)(v17 + 56) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v17 + 24) + 40LL))(
                           *(_QWORD *)(v17 + 24),
                           a2,
                           v19);
  }
  return v18;
}
