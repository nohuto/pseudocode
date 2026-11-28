/*
 * XREFs of ?MergeCapabilityArrays@ReservedForLocalUse@@YAJPEAPEAXK0KPEAPEAPEAXPEAK@Z @ 0x180114DC4
 * Callers:
 *     ?MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z @ 0x180114F4C (-MergeProxyCapabilityArray@ReservedForLocalUse@@YAJPEAPEAXK0K0KPEAPEAPEAXPEAK1212@Z.c)
 * Callees:
 *     EqualSid @ 0x18000ADF0 (EqualSid.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LocalFree @ 0x180039530 (LocalFree.c)
 *     LocalAlloc @ 0x1800396A0 (LocalAlloc.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

__int64 __fastcall ReservedForLocalUse::MergeCapabilityArrays(
        ReservedForLocalUse *this,
        void **a2,
        __int64 *a3,
        void **a4,
        _QWORD *a5,
        void ***a6)
{
  unsigned int v6; // r15d
  __int64 *v7; // r13
  unsigned int v8; // esi
  ReservedForLocalUse *v9; // r12
  unsigned int v10; // edi
  PSID *v11; // r14
  __int64 v12; // rbp
  __int64 v14; // rbx
  __int64 v15; // rcx
  unsigned int v16; // r14d
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  __int64 i; // rdx
  __int64 v21; // rax
  __int64 *v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  HLOCAL *v25; // rsi
  __int64 v26; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v29; // [rsp+78h] [rbp+20h]

  v29 = (unsigned int)a4;
  v6 = (unsigned int)a4;
  v7 = a3;
  v8 = (unsigned int)a2;
  v9 = this;
  v10 = (unsigned int)a4;
  *a5 = 0LL;
  *(_DWORD *)a6 = 0;
  if ( (_DWORD)a2 )
  {
    v11 = (PSID *)this;
    v12 = (unsigned int)a2;
    do
    {
      v14 = 0LL;
      while ( (unsigned int)v14 < v10 )
      {
        if ( EqualSid(*v11, (PSID)a3[v14]) )
        {
          v15 = a3[--v10];
          a3[v10] = a3[v14];
          a3[v14] = v15;
        }
        else
        {
          v14 = (unsigned int)(v14 + 1);
        }
      }
      ++v11;
      --v12;
    }
    while ( v12 );
    v6 = v29;
    v7 = a3;
  }
  v16 = v10 + v8;
  if ( v10 + v8 )
  {
    v17 = LocalAlloc(0x40u, 8LL * v16);
    v18 = v17;
    if ( !v17 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10B,
        (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    memset_0(v17, 0, 8LL * v16);
    for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
    {
      v21 = *(_QWORD *)v9;
      v9 = (ReservedForLocalUse *)((char *)v9 + 8);
      v18[i] = v21;
    }
    if ( v10 )
    {
      v22 = v7;
      v23 = v10;
      do
      {
        v24 = *v22++;
        v18[i] = v24;
        i = (unsigned int)(i + 1);
        --v23;
      }
      while ( v23 );
    }
    if ( v10 < v6 )
    {
      v25 = (HLOCAL *)&v7[v10];
      v26 = v6 - v10;
      do
      {
        LocalFree(*v25);
        *v25++ = 0LL;
        --v26;
      }
      while ( v26 );
    }
    *a5 = v18;
    *(_DWORD *)a6 = v16;
  }
  return 0LL;
}
