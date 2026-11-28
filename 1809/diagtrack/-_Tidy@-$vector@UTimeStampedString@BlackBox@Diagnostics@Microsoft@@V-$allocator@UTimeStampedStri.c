/*
 * XREFs of ?_Tidy@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800029C0
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003EE0 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _std::vector_Microsoft::Diagnostics::BlackBox::TimeStampedString_std::allocator_Microsoft::Diagnostics::BlackBox::TimeStampedString___::vector_Microsoft::Diagnostics::BlackBox::TimeStampedString_std::allocator_Microsoft::Diagnostics::BlackBox::TimeStampedString____::_1_::catch$35 @ 0x180037880 (_std--vector_Microsoft--Diagnostics--BlackBox--TimeStampedString_std--allocator_Microsoft--Diagn.c)
 *     ??1BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088CE4 (--1BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088E24 (--1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18003DC8C (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  void *v8; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(a1 + 8);
    if ( v1 != v3 )
    {
      v4 = v1 + 4;
      do
      {
        if ( *v4 >= 8uLL )
          std::_Deallocate<16,0>(*(v4 - 3), 2LL * *v4 + 2);
        *(v4 - 1) = 0LL;
        v1 += 5;
        *v4 = 7LL;
        *((_WORD *)v4 - 12) = 0;
        v4 += 5;
      }
      while ( v1 != v3 );
      v1 = *(_QWORD **)a1;
    }
    v5 = *(_QWORD *)(a1 + 16) - (_QWORD)v1;
    v8 = v1;
    v6 = 40 * (v5 / 40);
    v7 = v6;
    if ( v6 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v8, &v7);
      v6 = v7;
      v1 = v8;
    }
    operator delete(v1, (const struct std::nothrow_t *)v6);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
