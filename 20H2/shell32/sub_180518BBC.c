/*
 * XREFs of sub_180518BBC @ 0x180518BBC
 * Callers:
 *     sub_180518590 @ 0x180518590 (sub_180518590.c)
 *     sub_180518D00 @ 0x180518D00 (sub_180518D00.c)
 *     sub_18051950C @ 0x18051950C (sub_18051950C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180518BBC(unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  unsigned __int16 *v5; // r9
  HRESULT v6; // ebx
  unsigned int v7; // ebp
  unsigned __int16 *v8; // rdi
  void *ppv; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v6 = -2147024809;
  if ( !a1 || !a3 )
    return (unsigned int)v6;
  *a3 = 0LL;
  if ( *a1 < 0x12u )
  {
    v5 = 0LL;
  }
  else if ( *(_DWORD *)(a1 + 3) != 597942229 || *a1 < (unsigned __int64)a1[5] + 18 )
  {
    goto LABEL_6;
  }
  if ( v5 && v5[5] )
  {
    v7 = v5[5];
    v8 = v5 + 9;
    goto LABEL_7;
  }
LABEL_6:
  v7 = (unsigned int)ppv;
  v8 = 0LL;
LABEL_7:
  if ( v8 )
  {
    v6 = PSCreateMemoryPropertyStore(&stru_1805FE440, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v8, v7);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a2, a3);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v6;
}
