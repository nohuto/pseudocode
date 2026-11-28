/*
 * XREFs of ?CheckIfPreCompressBuffersAreEmpty@SqliteTable@Diagnostics@Microsoft@@QEAA_NVTriggerLatency@23@@Z @ 0x1800E6820
 * Callers:
 *     ?ArePreCompressBuffersEmpty@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@@Z @ 0x1800E67D0 (-ArePreCompressBuffersEmpty@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@@Z.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800CCCF8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E90E4 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::SqliteTable::CheckIfPreCompressBuffersAreEmpty(__int64 a1, char a2)
{
  __int64 *v2; // r11
  char v3; // r10
  char v4; // bl
  __int64 *v5; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *v6; // rcx
  __int64 v7; // rcx
  __int64 *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(__int64 **)(a1 + 16);
  v3 = a2;
  v4 = 1;
  v5 = (__int64 *)*v2;
  v9 = (__int64 *)*v2;
  while ( v5 != v2 )
  {
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        v6 = (Microsoft::Diagnostics::AsimovEventBuffer *)(v5[5] + 336);
      }
      else
      {
        if ( v3 != 2 )
          goto LABEL_8;
        v6 = (Microsoft::Diagnostics::AsimovEventBuffer *)(v5[5] + 504);
      }
    }
    else
    {
      v4 &= Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::AsimovEventBuffer *)v5[5]);
      v6 = (Microsoft::Diagnostics::AsimovEventBuffer *)(v7 + 168);
    }
    v4 &= Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(v6);
LABEL_8:
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++(&v9);
    v5 = v9;
  }
  return v4;
}
