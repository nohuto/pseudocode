/*
 * XREFs of ?HandleNotification@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x1800C2500
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$CTSimpleArray@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@@@QEAAJ$$QEAV?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@PEA_K@Z @ 0x1800C27A0 (-Add@-$CTSimpleArray@V-$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this,
        struct SKeyboardNotification *a2)
{
  void *v4; // rax
  void *v5; // rdi
  void *v6; // rbx
  _OWORD *v7; // rax
  _OWORD *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  _OWORD *v11; // rcx
  _OWORD *v12; // rax
  _BYTE v13[1056]; // [rsp+28h] [rbp-420h] BYREF
  void *v14; // [rsp+450h] [rbp+8h] BYREF
  char *v15; // [rsp+458h] [rbp+10h]
  __int64 v16; // [rsp+460h] [rbp+18h]

  if ( *((SystemSettings::DataModel::CDefaultInputMethodListSetting **)a2 + 1) == this && *(_DWORD *)a2 == 1 )
  {
    v4 = operator new(0x408uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    v14 = v4;
    if ( v4 )
      memset_0(v4, 0, 0x408uLL);
    else
      v5 = 0LL;
    v6 = v5;
    if ( v5 )
    {
      v7 = (_OWORD *)(*((_QWORD *)a2 + 2) + 376LL);
      v8 = v13;
      v9 = 8LL;
      v10 = 8LL;
      do
      {
        *v8 = *v7;
        v8[1] = v7[1];
        v8[2] = v7[2];
        v8[3] = v7[3];
        v8[4] = v7[4];
        v8[5] = v7[5];
        v8[6] = v7[6];
        v8 += 8;
        *(v8 - 1) = v7[7];
        v7 += 8;
        --v10;
      }
      while ( v10 );
      *(_QWORD *)v8 = *(_QWORD *)v7;
      v11 = v5;
      v12 = v13;
      do
      {
        *v11 = *v12;
        v11[1] = v12[1];
        v11[2] = v12[2];
        v11[3] = v12[3];
        v11[4] = v12[4];
        v11[5] = v12[5];
        v11[6] = v12[6];
        v11 += 8;
        *(v11 - 1) = v12[7];
        v12 += 8;
        --v9;
      }
      while ( v9 );
      *(_QWORD *)v11 = *(_QWORD *)v12;
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
      v15 = (char *)this + 248;
      v6 = 0LL;
      v16 = 0LL;
      v14 = v5;
      CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::Add(
        (char *)this + 304,
        &v14);
      operator delete(v14);
      if ( this != (SystemSettings::DataModel::CDefaultInputMethodListSetting *)-248LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
    }
    if ( v6 )
      operator delete(v6);
  }
}
