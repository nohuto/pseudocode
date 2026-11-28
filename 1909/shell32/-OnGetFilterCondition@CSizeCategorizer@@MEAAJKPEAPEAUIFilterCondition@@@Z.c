/*
 * XREFs of ?OnGetFilterCondition@CSizeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180219EF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@2300PEAPEAUIFilterCondition@@@Z @ 0x180217824 (-CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPV.c)
 *     ?CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@0PEAPEAUIFilterCondition@@@Z @ 0x180217900 (-CreateFilterConditionValueEx@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPRO.c)
 */

__int64 __fastcall CSizeCategorizer::OnGetFilterCondition(
        CSizeCategorizer *this,
        UINT a2,
        struct IFilterCondition **a3)
{
  UINT v5; // ebx
  const unsigned __int16 *v6; // rdx
  const struct _tagpropertykey *v7; // r8
  unsigned int v8; // r9d
  LARGE_INTEGER *v9; // r9
  int v10; // ecx
  int v11; // r8d
  LARGE_INTEGER *v12; // r10
  int v13; // eax
  LARGE_INTEGER v14; // rax
  enum tagCONDITION_OPERATION v15; // r9d
  LARGE_INTEGER v17; // rax
  const unsigned __int16 *v18; // [rsp+28h] [rbp-D8h]
  const unsigned __int16 *v19; // [rsp+38h] [rbp-C8h]
  const unsigned __int16 *v20; // [rsp+40h] [rbp-C0h]
  struct tagPROPVARIANT v21; // [rsp+50h] [rbp-B0h] BYREF
  struct tagPROPVARIANT v22; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[1024]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0LL;
  v5 = a2;
  if ( a2 == -10 )
    a2 = 12327;
  LoadStringW(g_hinst, a2, Buffer, 1024);
  *(_OWORD *)&v21.vt = 0x15uLL;
  v21.bstrblobVal.pData = 0LL;
  if ( v5 == 12320 )
  {
    v7 = (const struct _tagpropertykey *)((char *)this + 24);
    v8 = 1;
    return CreateFilterConditionValueEx(Buffer, v6, v7, v8, &v21, v18, a3);
  }
  v9 = (LARGE_INTEGER *)&unk_180601350;
  if ( !*((_DWORD *)this + 38) )
    v9 = (LARGE_INTEGER *)&unk_1806013A0;
  v10 = -1;
  v11 = 0;
  v6 = 0LL;
  v12 = v9 + 1;
  do
  {
    if ( (__int64)v6 >= 5 )
      break;
    v13 = v11;
    if ( v5 != v12->LowPart )
      v13 = v10;
    ++v11;
    v6 = (const unsigned __int16 *)((char *)v6 + 1);
    v12 += 2;
    v10 = v13;
  }
  while ( v13 == -1 );
  v7 = (const struct _tagpropertykey *)((char *)this + 24);
  if ( v10 == -1 )
  {
    v17 = v9[8];
    v8 = 6;
    v21.hVal = v17;
    return CreateFilterConditionValueEx(Buffer, v6, v7, v8, &v21, v18, a3);
  }
  if ( v10 )
  {
    *(_QWORD *)&v22.vt = 0LL;
    v22.bstrblobVal.pData = 0LL;
    v22.hVal = v9[2 * v10 - 2];
    v14 = v9[2 * v10];
    v15 = COP_GREATERTHANOREQUAL;
  }
  else
  {
    memset(&v22, 0, sizeof(v22));
    v14 = *v9;
    v15 = COP_GREATERTHAN;
  }
  v21.hVal = v14;
  v22.vt = 21;
  return CreateFilterConditionRange(
           Buffer,
           (const unsigned __int16 *)(2LL * v10),
           v7,
           v15,
           &v22,
           (enum tagCONDITION_OPERATION)v18,
           &v21,
           v19,
           v20,
           a3);
}
