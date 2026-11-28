/*
 * XREFs of ParentSelectConfiguration @ 0x1C0026890
 * Callers:
 *     StartParentFdo @ 0x1C0023C50 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     SubmitUrb @ 0x1C0008A90 (SubmitUrb.c)
 *     BuildSelectConfigUrb @ 0x1C0009D20 (BuildSelectConfigUrb.c)
 *     RecordStartFailData @ 0x1C000EA00 (RecordStartFailData.c)
 *     memmove @ 0x1C000F080 (memmove.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C00104FC (WPP_RECORDER_SF_D_ea_1C00104FC.c)
 */

__int64 __fastcall ParentSelectConfiguration(
        __int64 a1,
        unsigned __int16 *Src,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  _FILE_OBJECT *v7; // rax
  int v8; // edx
  __int64 v9; // r8
  __int64 v10; // r9
  _FILE_OBJECT *v11; // r13
  signed int v13; // esi
  _SECTION_OBJECT_POINTERS **p_SectionObjectPointer; // rbp
  unsigned int v15; // r15d
  void **v16; // rbx
  SIZE_T v17; // rdi
  PVOID PoolWithTag; // rax
  int v19; // edx
  int v20; // [rsp+20h] [rbp-48h]
  void *Srca; // [rsp+28h] [rbp-40h]
  size_t Size; // [rsp+30h] [rbp-38h]

  v7 = (_FILE_OBJECT *)BuildSelectConfigUrb(a1, (__int64)Src, a4, a5);
  v11 = v7;
  if ( v7 )
  {
    v13 = SubmitUrb(a1, v7, v9, v10, v20, 0);
    if ( v13 >= 0 )
    {
      p_SectionObjectPointer = &v11->SectionObjectPointer;
      *(_QWORD *)(a1 + 72) = v11->FsContext2;
      v15 = 0;
      if ( a5 )
      {
        v16 = (void **)(a4 + 8);
        while ( 1 )
        {
          v17 = *(unsigned __int16 *)p_SectionObjectPointer;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, v17, 0x43627355u);
          *v16 = PoolWithTag;
          if ( PoolWithTag )
            memset(PoolWithTag, 0, (unsigned int)v17);
          if ( !*v16 )
            break;
          memmove(*v16, p_SectionObjectPointer, v17);
          p_SectionObjectPointer = (_SECTION_OBJECT_POINTERS **)((char *)p_SectionObjectPointer + v17);
          ++v15;
          v16 += 2;
          if ( v15 >= a5 )
            goto LABEL_19;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v19) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v19,
            8,
            15,
            (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids);
        }
        LODWORD(Size) = 0;
        v13 = -1073741670;
        RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1347633993, 0LL, Size);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(Srca) = v13;
        WPP_RECORDER_SF_D(
          *(_QWORD *)(a1 + 1368),
          2u,
          8u,
          0xEu,
          (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
          Srca);
      }
      LODWORD(Size) = Src[1];
      RecordStartFailData(a1, v13, *(_DWORD *)(&v11->Size + 1), -1610612728, 1347633990, Src, Size);
    }
LABEL_19:
    ExFreePoolWithTag(v11, 0x43627355u);
    return (unsigned int)v13;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v8, 8, 13, (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids);
    }
    LODWORD(Size) = 0;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1347634005, 0LL, Size);
    return 3221225626LL;
  }
}
