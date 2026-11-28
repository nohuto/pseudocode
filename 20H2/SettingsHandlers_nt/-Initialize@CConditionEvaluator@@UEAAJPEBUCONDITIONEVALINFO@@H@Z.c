/*
 * XREFs of ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1801D4AA0
 * Callers:
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1801D73B0 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1801D7FA0 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x1801D352C (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 *     GetEvalStateEx @ 0x1801D5BC8 (GetEvalStateEx.c)
 *     DPA_Create @ 0x1801DEA20 (DPA_Create.c)
 *     IUnknown_Set_0 @ 0x18023AD46 (IUnknown_Set_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CConditionEvaluator::Initialize(
        CConditionEvaluator *this,
        const struct CONDITIONEVALINFO *a2,
        int a3)
{
  __int64 v5; // rcx
  HRESULT result; // eax
  __int64 v8; // rcx
  int v9; // edi
  int SystemDiacriticSensitivity; // eax
  int v11; // ecx
  int v12; // eax
  HDPA v13; // rax
  HDPA v14; // rax
  int v15; // [rsp+48h] [rbp+10h] BYREF

  v5 = *((_QWORD *)a2 + 1);
  if ( v5 )
  {
    if ( *((_DWORD *)a2 + 14) )
    {
      IUnknown_Set_0((IUnknown **)this + 2, *((IUnknown **)a2 + 1));
    }
    else
    {
      result = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 112LL))(v5, (char *)this + 16);
      if ( result < 0 )
        return result;
    }
  }
  IUnknown_Set_0((IUnknown **)this + 1, *(IUnknown **)a2);
  IUnknown_Set_0((IUnknown **)this + 4, *((IUnknown **)a2 + 3));
  IUnknown_Set_0((IUnknown **)this + 5, *((IUnknown **)a2 + 4));
  v8 = *((_QWORD *)this + 2);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 5);
  if ( (int)GetEvalStateEx(v8, L"StartMenuCondition", &v15) < 0 || (v9 = 1, v15 != 1) )
    v9 = 0;
  SystemDiacriticSensitivity = GetSystemDiacriticSensitivity();
  v11 = (SystemDiacriticSensitivity == 0 ? 2 : 0) | 0x8030001;
  v12 = (SystemDiacriticSensitivity == 0 ? 2 : 0) | 0x30001;
  if ( !v9 )
    v12 = v11;
  *((_DWORD *)this + 18) = v12;
  v13 = g_pfn_DPA_Create(8);
  *((_QWORD *)this + 10) = v13;
  if ( !v13 )
    return -2147024882;
  v14 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 11) = v14;
  if ( !v14 )
    return -2147024882;
  result = 0;
  if ( a3 )
    return PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)this + 6);
  return result;
}
