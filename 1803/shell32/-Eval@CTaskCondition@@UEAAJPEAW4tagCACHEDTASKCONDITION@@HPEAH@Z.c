/*
 * XREFs of ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x180051470
 * Callers:
 *     ?CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z @ 0x1800B7DF0 (-CPL_EvalCondition@@YAHPEAUITaskCondition@@PEAW4tagCACHEDTASKCONDITION@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x18025C2A4 (McTemplateU0zq.c)
 */

__int64 __fastcall CTaskCondition::Eval(
        CTaskCondition *this,
        enum tagCACHEDTASKCONDITION *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // ebx
  signed int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rdx

  v4 = 0;
  if ( a4 )
    v8 = *((_QWORD *)this + 3) == 0LL ? 0x8000FFFF : 0;
  else
    v8 = -2147024809;
  if ( v8 < 0 )
    goto LABEL_18;
  if ( !a2 )
    goto LABEL_7;
  if ( *((_DWORD *)this + 10) >= a3 )
  {
LABEL_18:
    *a4 = 0;
    return (unsigned int)v8;
  }
  v9 = *((unsigned int *)a2 + *((int *)this + 10));
  if ( (_DWORD)v9 )
  {
    *a4 = v9 == 1;
    goto LABEL_11;
  }
LABEL_7:
  v8 = (*((__int64 (__fastcall **)(_QWORD, unsigned int *))this + 3))(*((_QWORD *)this + 4), a4);
  if ( v8 < 0 )
  {
LABEL_17:
    *a4 = v4;
    return (unsigned int)v8;
  }
  if ( a2 )
  {
    v10 = *((int *)this + 10);
    v9 = 3 * v10;
    if ( !*((_DWORD *)&off_180509480 + 6 * v10 + 2) )
    {
      v9 = -*a4;
      *((_DWORD *)a2 + v10) = 2 - (*a4 != 0);
    }
  }
LABEL_11:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zq(v9, &Shell32_ControlPanel_TaskStateCondition, (&off_180509480)[3 * *((int *)this + 10)], *a4);
  if ( *((_DWORD *)this + 3) )
  {
    LOBYTE(v4) = *a4 == 0;
    goto LABEL_17;
  }
  return (unsigned int)v8;
}
