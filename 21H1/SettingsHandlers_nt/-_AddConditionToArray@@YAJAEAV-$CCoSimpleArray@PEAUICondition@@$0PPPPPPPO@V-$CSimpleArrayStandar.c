/*
 * XREFs of ?_AddConditionToArray@@YAJAEAV?$CCoSimpleArray@PEAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUICondition@@@@@@PEAUICondition@@@Z @ 0x1801D7DA4
 * Callers:
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x1801D7ECC (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180014C80 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _AddConditionToArray(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 v4; // rcx
  int v5; // ebx
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rbp
  _QWORD *v10; // rdx
  void *v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 24);
  v5 = 0;
  if ( v2 != v4 )
  {
LABEL_18:
    v10 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
    if ( v10 )
      *v10 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    return (unsigned int)v5;
  }
  v7 = v2 + 1;
  v5 = -2147024774;
  if ( v7 > 0xFFFFFFFE || (v5 = 0, v7 <= v4) )
  {
LABEL_17:
    if ( v5 < 0 )
      return (unsigned int)v5;
    goto LABEL_18;
  }
  v8 = 2 * v4;
  if ( !is_mul_ok(v4, 2uLL) )
  {
    v8 = -1LL;
    v5 = -2147024362;
  }
  if ( v5 >= 0 )
  {
    v9 = v4 + 4096;
    if ( v8 - v4 <= 0x1000 )
      v9 = v8;
    if ( v7 > v9 )
      v9 = v7;
    if ( v9 > 0xFFFFFFFE )
      v9 = 4294967294LL;
    v12 = 0LL;
    if ( is_mul_ok(v9, 8uLL) )
    {
      v5 = CTCoAllocPolicy::Realloc((IMalloc *)&v12, (v9 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v9, &v12);
      if ( v5 >= 0 )
      {
        *(_QWORD *)a1 = v12;
        *(_QWORD *)(a1 + 24) = v9;
      }
    }
    else
    {
      v5 = -2147024362;
    }
    goto LABEL_17;
  }
  return (unsigned int)v5;
}
