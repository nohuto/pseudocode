/*
 * XREFs of ??$Read@H@BufferReader@SpatialDataReadWriteUtils@@QEAAXAEAH@Z @ 0x1802559A8
 * Callers:
 *     ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x1802593EC (-CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV-$unique_ptr@USpatialDa.c)
 * Callees:
 *     ??$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z @ 0x180255D44 (--$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z.c)
 */

char __fastcall SpatialDataReadWriteUtils::BufferReader::Read<int>(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  _DWORD *v3; // r9

  *a2 = **(_DWORD **)a1;
  *(_QWORD *)a1 += 4LL;
  LOBYTE(v2) = *(_BYTE *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 9) != (_BYTE)v2 )
  {
    v2 = SpatialDataReadWriteUtils::ReverseEndianNess<int>(a2);
    *v3 = v2;
  }
  return v2;
}
