/*
 * XREFs of SHELL32_813 @ 0x18050BBC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050A274 @ 0x18050A274 (sub_18050A274.c)
 */

__int64 __fastcall SHELL32_813(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  int v5; // ebx
  HRESULT v6; // esi
  __int64 v7; // r8
  __int16 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 && a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(a2 + 2 * v4) );
    if ( (unsigned int)(2 * v4) <= 0xFFFF )
    {
      v6 = sub_18004C280();
      v5 = sub_18050A274(a1, &v11, v7);
      if ( v5 >= 0 )
      {
        v10 = a2;
        v9 = 31;
        v5 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v11 + 48LL))(v11, &unk_1806025A0, &v9);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( !v6 )
        CoUninitialize();
    }
    else
    {
      return (unsigned int)-2147023153;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
