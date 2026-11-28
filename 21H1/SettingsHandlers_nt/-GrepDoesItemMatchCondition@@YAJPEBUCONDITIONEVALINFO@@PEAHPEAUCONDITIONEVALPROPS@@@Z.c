/*
 * XREFs of ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1801D4770
 * Callers:
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1801D76E4 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B3A70 (McGenEventWrite_EventWriteTransfer.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1801D1150 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1801D1270 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801D1598 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1801D197C (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801D4394 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     IUnknown_Set_0 @ 0x180236DA6 (IUnknown_Set_0.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GrepDoesItemMatchCondition(
        const struct CONDITIONEVALINFO *a1,
        int *a2,
        struct CONDITIONEVALPROPS *a3)
{
  int DoesItemMatchCondition; // ebx
  __int64 v6; // r8
  __int64 v7; // r8
  IUnknown *v8; // rcx
  __int64 v9; // rcx
  _DWORD v11[4]; // [rsp+30h] [rbp-D0h] BYREF
  struct ICondition *v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v13; // [rsp+60h] [rbp-A0h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  __int64 v15; // [rsp+78h] [rbp-88h]
  __int64 v16; // [rsp+80h] [rbp-80h]
  int v17; // [rsp+88h] [rbp-78h]
  __int128 v18; // [rsp+90h] [rbp-70h]
  int v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  _BYTE v21[64]; // [rsp+B0h] [rbp-50h] BYREF
  int v22; // [rsp+F0h] [rbp-10h]
  IUnknown *ppunk; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v24; // [rsp+100h] [rbp+0h]
  __int64 v25; // [rsp+108h] [rbp+8h]
  __int64 v26; // [rsp+110h] [rbp+10h]
  _BYTE v27[16]; // [rsp+120h] [rbp+20h] BYREF

  if ( (byte_180398DC2 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  v22 = -1;
  v12[0] = (struct ICondition *)&CGrepConditionEvaluator::`vftable';
  *a2 = 0;
  memset(&v12[1], 0, 24);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v18 = 0LL;
  v19 = 0;
  v20 = 0LL;
  ppunk = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  memset_0(v21, 0, sizeof(v21));
  DoesItemMatchCondition = CConditionEvaluator::Initialize((CConditionEvaluator *)v12, a1, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    IUnknown_Set_0(&ppunk, *((IUnknown **)a1 + 5));
    v24 = *((_QWORD *)a1 + 6);
    v26 = *((_QWORD *)a1 + 8);
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(v12, (enum TRIBIT *)v11, v7);
    if ( DoesItemMatchCondition >= 0 )
    {
      HIDWORD(v16) = 1;
      if ( !v11[0] && (HIDWORD(v15) || (_DWORD)v16 && (_DWORD)v24) )
        DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                   (CGrepConditionEvaluator *)v12,
                                   (enum TRIBIT *)v11,
                                   v6);
      if ( DoesItemMatchCondition >= 0 )
      {
        if ( !v11[0] )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v12);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition(v12, (enum TRIBIT *)v11, v6);
        }
        *a2 = v11[0] == 1;
      }
    }
  }
  if ( (byte_180398DC2 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  v8 = ppunk;
  v12[0] = (struct ICondition *)&CGrepConditionEvaluator::`vftable';
  ppunk = 0LL;
  if ( v8 )
    ((void (__fastcall *)(IUnknown *))v8->Release)(v8);
  v9 = v20;
  v20 = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  CConditionEvaluator::~CConditionEvaluator((CConditionEvaluator *)v12);
  return (unsigned int)DoesItemMatchCondition;
}
