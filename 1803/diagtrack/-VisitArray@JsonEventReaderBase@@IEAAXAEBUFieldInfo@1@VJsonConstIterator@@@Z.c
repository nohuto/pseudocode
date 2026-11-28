/*
 * XREFs of ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x180197638
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016B330 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1801971B0 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JsonEventReaderBase::VisitArray(_DWORD *a1, __int64 a2, __int128 *a3)
{
  __int128 v3; // xmm0
  int v4; // edi
  int v6; // esi
  bool v7; // zf
  __int16 v8; // ax
  __int64 result; // rax
  _OWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  unsigned int v12; // [rsp+58h] [rbp-18h]
  __int16 v13; // [rsp+5Ch] [rbp-14h]
  __int16 v14; // [rsp+5Eh] [rbp-12h]
  __int16 v15; // [rsp+60h] [rbp-10h]
  __int16 v16; // [rsp+62h] [rbp-Eh]

  v3 = *a3;
  v4 = *(unsigned __int16 *)(a2 + 48);
  v11 = *(_QWORD *)(a2 + 32);
  v6 = 0;
  v7 = (*(_DWORD *)(a2 + 40) & 0x10000000) == 0;
  v12 = *(_DWORD *)(a2 + 40) & 0xDFFFFFFF;
  v13 = *(_WORD *)(a2 + 44);
  v8 = *(_WORD *)(a2 + 46);
  v10[0] = v3;
  v14 = v8;
  result = *(unsigned __int16 *)(a2 + 50);
  v16 = *(_WORD *)(a2 + 50);
  v10[1] = 0uLL;
  v15 = 0;
  if ( v7 )
  {
    if ( v4 )
    {
      do
      {
        if ( a1[14] )
          break;
        result = (*(__int64 (__fastcall **)(_DWORD *, _OWORD *))(*(_QWORD *)a1 + 48LL))(a1, v10);
        ++v6;
      }
      while ( v6 != v4 );
    }
  }
  else if ( v4 )
  {
    do
    {
      if ( a1[14] )
        break;
      result = (*(__int64 (__fastcall **)(_DWORD *, _OWORD *))(*(_QWORD *)a1 + 40LL))(a1, v10);
      ++v6;
    }
    while ( v6 != v4 );
  }
  return result;
}
