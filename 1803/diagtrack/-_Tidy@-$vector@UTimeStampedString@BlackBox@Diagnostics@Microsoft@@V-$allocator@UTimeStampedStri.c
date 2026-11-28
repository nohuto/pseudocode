/*
 * XREFs of ?_Tidy@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800040A0
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002D20 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800042DC (--1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _std::vector_Microsoft::Diagnostics::BlackBox::TimeStampedString_std::allocator_Microsoft::Diagnostics::BlackBox::TimeStampedString___::vector_Microsoft::Diagnostics::BlackBox::TimeStampedString_std::allocator_Microsoft::Diagnostics::BlackBox::TimeStampedString____::_1_::catch$42 @ 0x18002ADD0 (_std--vector_Microsoft--Diagnostics--BlackBox--TimeStampedString_std--allocator_Microsoft--Diagn.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000B820 (--3@YAXPEAX@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rax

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
          std::_Deallocate((void *)*(v4 - 3), *v4 + 1LL, 2uLL);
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
    v6 = v5 / 40;
    if ( (unsigned __int64)(v5 / 40) <= 0x666666666666666LL )
    {
      if ( (unsigned __int64)(40 * v6) < 0x1000 )
      {
LABEL_10:
        operator delete(v1);
        *(_QWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)(a1 + 16) = 0LL;
        return;
      }
      if ( ((unsigned __int8)v1 & 0x1F) == 0 )
      {
        v7 = *(v1 - 1);
        if ( v7 < (unsigned __int64)v1 && (unsigned __int64)v1 - v7 - 8 <= 0x1F )
        {
          v1 = (_QWORD *)*(v1 - 1);
          goto LABEL_10;
        }
      }
    }
    _o__invalid_parameter_noinfo_noreturn(v5, v6);
    JUMPOUT(0x180004185LL);
  }
}
