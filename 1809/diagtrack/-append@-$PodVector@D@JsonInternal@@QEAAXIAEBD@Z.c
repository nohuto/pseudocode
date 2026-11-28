/*
 * XREFs of ?append@?$PodVector@D@JsonInternal@@QEAAXIAEBD@Z @ 0x1801F1268
 * Callers:
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x1801F0B3C (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x1800680B8 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 */

char __fastcall JsonInternal::PodVector<char>::append(__int64 a1, unsigned int a2, _BYTE *a3)
{
  unsigned int v5; // ecx
  unsigned int v6; // edi
  unsigned __int64 v7; // rax
  unsigned int v8; // edx
  __int64 v9; // rbx
  unsigned __int64 v10; // rbp
  unsigned int v11; // eax

  v5 = *(_DWORD *)(a1 + 8);
  v6 = a2;
  LODWORD(v7) = *(_DWORD *)(a1 + 12) - v5;
  if ( a2 > (unsigned int)v7 )
  {
    v8 = v5 + a2;
    if ( v8 < v5 )
      std::_Xlength_error("JsonVector - exceeded maximum capacity");
    LOBYTE(v7) = (unsigned __int8)JsonInternal::PodVector<char>::GrowTo(a1, v8);
    v5 = *(_DWORD *)(a1 + 8);
  }
  v9 = 0LL;
  v10 = *(_QWORD *)a1 + v5;
  if ( v6 )
  {
    if ( v6 >= 0x10 )
    {
      v7 = v10 + v6 - 1;
      if ( v10 > (unsigned __int64)a3 || v7 < (unsigned __int64)a3 )
      {
        v11 = v6 & 0xFFFFFFF0;
        do
          v9 = (unsigned int)(v9 + 16);
        while ( (_DWORD)v9 != v11 );
        LOBYTE(a2) = *a3;
        LOBYTE(v7) = (unsigned __int8)memset_0((void *)(*(_QWORD *)a1 + v5), a2, v11);
      }
    }
    while ( (_DWORD)v9 != v6 )
    {
      LOBYTE(v7) = *a3;
      *(_BYTE *)(v9 + v10) = *a3;
      v9 = (unsigned int)(v9 + 1);
    }
  }
  *(_DWORD *)(a1 + 8) += v6;
  return v7;
}
