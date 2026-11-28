/*
 * XREFs of ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z @ 0x180158430
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x18015A69C (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 *     ?CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@2300PEAPEAUIFilterCondition@@@Z @ 0x1801CB3C0 (-CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPV.c)
 *     ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1801CD370 (-OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801598E0 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180159A80 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SemanticTypeIsNamedEntity@@YAHPEBG@Z @ 0x180159FF0 (-SemanticTypeIsNamedEntity@@YAHPEBG@Z.c)
 *     ?WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z @ 0x18015A3B8 (-WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z.c)
 */

HRESULT __fastcall CreateConditionRange(
        const struct _tagpropertykey *a1,
        enum tagCONDITION_OPERATION a2,
        struct tagPROPVARIANT *a3,
        enum tagCONDITION_OPERATION a4,
        PROPVARIANT *a5,
        const unsigned __int16 *lpString1,
        unsigned __int16 *a7,
        struct ICondition **a8)
{
  enum tagCONDITION_OPERATION v8; // esi
  HRESULT result; // eax
  int v11; // ebx
  const unsigned __int16 *v12; // rsi
  const unsigned __int16 *v13; // rdx
  struct ICondition *v14; // rcx
  unsigned __int16 *v15; // rdx
  __int64 v16; // r8
  signed __int64 v17; // r9
  unsigned __int16 v18; // ax
  unsigned __int16 *v19; // rax
  unsigned __int16 *v22; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT *propvarIn; // [rsp+70h] [rbp-90h]
  struct IConditionFactory2 *ppv; // [rsp+78h] [rbp-88h] BYREF
  struct tagPROPVARIANT v25; // [rsp+80h] [rbp-80h] BYREF
  struct ICondition *v26; // [rsp+98h] [rbp-68h] BYREF
  void *v27; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v28[1024]; // [rsp+B0h] [rbp-50h] BYREF

  v8 = a4;
  *a8 = 0LL;
  propvarIn = a3;
  result = CoCreateInstance(
             &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
             0LL,
             1u,
             &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
             (LPVOID *)&ppv);
  v11 = result;
  if ( result < 0 )
    return result;
  if ( lpString1 && (unsigned int)SemanticTypeIsNamedEntity(lpString1) )
  {
    v12 = L"[";
    v13 = L"[";
    if ( a2 != COP_GREATERTHANOREQUAL )
      v13 = L"(";
    v11 = WritePropVariantForNamedEntity(propvarIn, v13, L"|", v28, 0x400uLL, &v22, (unsigned __int64 *)&v26);
    if ( v11 < 0 )
      goto LABEL_27;
    if ( a5->vt )
    {
      if ( a4 != COP_LESSTHANOREQUAL )
        v12 = L"(";
      v11 = WritePropVariantForNamedEntity(a5, v12, L"|F", v22, (unsigned __int64)v26, 0LL, 0LL);
    }
    else
    {
      v14 = v26;
      v11 = 0;
      if ( (unsigned __int64)&v26[-1].lpVtbl + 7 > 0x7FFFFFFE )
        v11 = -2147024809;
      if ( v11 < 0 )
      {
        if ( v26 )
          *v22 = 0;
      }
      else
      {
        v15 = v22;
        if ( v26 )
        {
          v16 = 2147483646LL - (_QWORD)v26;
          v17 = (char *)L"+F" - (char *)v22;
          do
          {
            if ( !(struct ICondition *)((char *)v14 + v16) )
              break;
            v18 = *(unsigned __int16 *)((char *)v15 + v17);
            if ( !v18 )
              break;
            *v15++ = v18;
            v14 = (struct ICondition *)((char *)v14 - 1);
          }
          while ( v14 );
        }
        v19 = v15 - 1;
        v11 = -2147024774;
        if ( v14 )
        {
          v19 = v15;
          v11 = 0;
        }
        *v19 = 0;
      }
    }
    if ( v11 >= 0 )
    {
      v25.vt = 31;
      v25.hVal.QuadPart = (LONGLONG)v28;
      v11 = SHCreateLeafConditionEx(
              a1,
              COP_IMPLICIT,
              &v25,
              lpString1,
              &pszStart,
              0LL,
              0LL,
              0LL,
              ppv,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              (void **)&v26);
      if ( v11 >= 0 )
      {
        v11 = ((__int64 (__fastcall *)(struct IConditionFactory2 *, struct ICondition *, __int64))ppv->lpVtbl->ResolveCondition)(
                ppv,
                v26,
                1LL);
        ((void (__fastcall *)(struct ICondition *))v26->lpVtbl->Release)(v26);
      }
LABEL_27:
      v8 = a4;
      goto LABEL_28;
    }
    v8 = a4;
  }
LABEL_28:
  if ( !*a8 )
  {
    v11 = SHCreateLeafConditionEx(
            a1,
            a2,
            propvarIn,
            lpString1,
            a7,
            0LL,
            0LL,
            0LL,
            ppv,
            &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
            (void **)&v26);
    if ( v11 >= 0 )
    {
      v11 = SHCreateLeafConditionEx(
              a1,
              v8,
              a5,
              lpString1,
              a7,
              0LL,
              0LL,
              0LL,
              ppv,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              &v27);
      if ( v11 >= 0 )
      {
        v11 = SHCombineMultipleConditionsEx(
                CT_AND_CONDITION,
                &v26,
                2u,
                ppv,
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                (void **)a8);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
      }
      ((void (__fastcall *)(struct ICondition *))v26->lpVtbl->Release)(v26);
    }
  }
  ((void (__fastcall *)(struct IConditionFactory2 *))ppv->lpVtbl->Release)(ppv);
  return v11;
}
