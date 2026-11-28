/*
 * XREFs of ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x140014BB0
 * Callers:
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140017E90 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x140066614 (-NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002F808 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WLMemSize@@YAKPEBX@Z @ 0x1400688C0 (-WLMemSize@@YAKPEBX@Z.c)
 */

__int64 __fastcall NotifySetEnvironmentVariableUnicode(unsigned __int16 **a1, WCHAR *a2, struct _UNICODE_STRING *a3)
{
  WCHAR *v3; // r13
  struct _UNICODE_STRING *v4; // r12
  __int64 v5; // r9
  __int64 v7; // rax
  int v8; // ecx
  WCHAR *v9; // rax
  USHORT v10; // r9
  _WORD *v11; // rbx
  PWCH Buffer; // r14
  unsigned __int16 *v13; // r15
  WCHAR *v14; // rsi
  USHORT v15; // di
  WCHAR *v16; // rcx
  WCHAR v17; // ax
  WCHAR *v18; // rax
  LONG v19; // eax
  unsigned __int16 **v20; // r13
  WCHAR *v21; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v24; // eax
  unsigned __int64 v25; // r10
  unsigned __int64 v26; // rcx
  unsigned int v27; // edi
  HANDLE v28; // rax
  unsigned __int16 *v29; // rax
  unsigned __int16 *v30; // r14
  __int64 v31; // rdi
  unsigned __int16 *v32; // rdi
  char *v33; // rdi
  char *v34; // rdi
  unsigned __int64 v35; // rax
  HANDLE v36; // rax
  WCHAR *v38; // rbx
  PWCH v40; // rcx
  WCHAR *v41; // rdx
  size_t v42; // r8
  WCHAR *v43; // rcx
  unsigned int v44; // eax
  unsigned __int64 Length; // rdx
  unsigned __int64 v46; // rcx
  unsigned __int16 *v47; // rax
  unsigned __int16 *v48; // r12
  unsigned __int16 *v49; // rdi
  unsigned __int16 *v50; // rcx
  WCHAR *v51; // rdi
  WCHAR *v52; // rbx
  UNICODE_STRING String1; // [rsp+20h] [rbp-50h] BYREF
  UNICODE_STRING String2; // [rsp+30h] [rbp-40h] BYREF
  __int64 v55; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v58; // [rsp+A8h] [rbp+38h] BYREF

  v3 = 0LL;
  v4 = a3;
  *(_QWORD *)&String2.Length = 0LL;
  String2.Buffer = 0LL;
  v5 = -1LL;
  v55 = 0LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( !v5 )
    return 87LL;
  v7 = v4 ? v4->Length : 0LL;
  if ( (unsigned __int64)(v7 + 2 * (v5 + 2)) >= 0x10000 )
    return 87LL;
  v8 = v5 - 1;
  v9 = a2;
  if ( (_DWORD)v5 != 1 )
  {
    do
    {
      if ( *++v9 == 61 )
        return 87LL;
    }
    while ( --v8 );
  }
  v10 = 2 * v5;
  v11 = 0LL;
  Buffer = 0LL;
  v13 = *a1;
  String1.Buffer = a2;
  v14 = (WCHAR *)v13;
  String1.Length = v10;
  String1.MaximumLength = v10 + 2;
  v58 = v13;
  if ( !v13 )
    return 0LL;
  if ( *v13 )
  {
    v15 = v55;
    while ( 1 )
    {
      v16 = v14;
      *(_DWORD *)&String2.Length = 0;
      String2.Buffer = v14;
      v17 = *v14;
      if ( *v14 )
      {
        while ( v17 != 61 || v14 == v16 )
        {
          v17 = v14[1];
          ++v14;
          if ( !v17 )
            goto LABEL_21;
        }
        v18 = v14++;
        v3 = v14;
        String2.Length = 2 * (v18 - v16);
        for ( String2.MaximumLength = String2.Length + 2; *v14; ++v14 )
          ;
        v15 = 2 * (v14 - v3);
      }
LABEL_21:
      ++v14;
      v19 = RtlCompareUnicodeString(&String1, &String2, 1u);
      if ( !v19 )
        break;
      if ( v19 < 0 && !Buffer )
        Buffer = String2.Buffer;
      if ( !*v14 )
        goto LABEL_26;
    }
    v38 = v14;
    while ( *v38 )
    {
      while ( *v38++ )
        ;
    }
    v11 = v38 + 1;
    if ( !v4 )
    {
      v40 = String2.Buffer;
      v41 = v14;
      v42 = 2 * (unsigned int)(v11 - v14);
LABEL_60:
      memmove(v40, v41, v42);
LABEL_26:
      v20 = a1;
      goto LABEL_27;
    }
    if ( v4->Length <= v15 )
    {
      memmove(v3, v4->Buffer, v4->Length);
      v41 = v14;
      v43 = &v3[(unsigned __int64)v4->Length >> 1];
      *v43 = 0;
      v40 = v43 + 1;
      v42 = 2 * (unsigned int)(v11 - v14);
      goto LABEL_60;
    }
    v44 = WLMemSize(v13);
    if ( v44 == -1 )
      return 6LL;
    Length = v4->Length;
    v46 = Length + 2 * (v11 - v13) - v15;
    if ( v46 < v44 )
    {
      v51 = &v3[Length >> 1];
      memmove(v51 + 1, v14, 2 * (unsigned int)(v11 - v14));
      *v51 = 0;
      v42 = v4->Length;
      v41 = v4->Buffer;
      v40 = &v51[-(v42 >> 1)];
      goto LABEL_60;
    }
    v47 = (unsigned __int16 *)WLAlloc((unsigned int)v46);
    v48 = v47;
    if ( !v47 )
      return 14LL;
    memmove(v47, v13, 2LL * (unsigned int)(((char *)v3 - (char *)v13) >> 1));
    v49 = &v48[(unsigned int)(((char *)v3 - (char *)v13) >> 1)];
    memmove(v49, a3->Buffer, a3->Length);
    v50 = &v49[(unsigned __int64)a3->Length >> 1];
    *v50 = 0;
    memmove(v50 + 1, v14, 2 * (unsigned int)(v11 - v14));
    v20 = a1;
    *a1 = v48;
    UHHeapFree(&v58);
    v13 = v58;
    v4 = a3;
LABEL_27:
    if ( Buffer )
      v14 = Buffer;
    if ( !v11 )
    {
      v10 = String1.Length;
      goto LABEL_31;
    }
    return 0LL;
  }
  v20 = a1;
LABEL_31:
  if ( !v4 )
    return 0LL;
  if ( v14 )
  {
    v21 = v14;
    while ( *v21 )
    {
      while ( *v21++ )
        ;
    }
    v11 = v21 + 1;
    ProcessHeap = GetProcessHeap();
    v24 = HeapSize(ProcessHeap, 0, v13);
    if ( v24 == -1 )
      return 6LL;
    v25 = v4->Length;
    v26 = v25 + String1.Length + 2 * (v11 - v13 + 2);
    if ( v26 < v24 )
    {
      memmove(&v14[(v25 >> 1) + 2 + ((unsigned __int64)String1.Length >> 1)], v14, 2 * (unsigned int)(v11 - v14));
      memmove(v14, String1.Buffer, String1.Length);
      v52 = &v14[(unsigned __int64)String1.Length >> 1];
      *v52 = 61;
      memmove(v52 + 1, v4->Buffer, v4->Length);
      v52[((unsigned __int64)v4->Length >> 1) + 1] = 0;
      return 0LL;
    }
  }
  else
  {
    LODWORD(v26) = v10 + v4->Length + 4;
  }
  v27 = v26;
  v28 = GetProcessHeap();
  v29 = (unsigned __int16 *)HeapAlloc(v28, 8u, v27);
  v30 = v29;
  if ( v29 )
  {
    if ( v14 )
    {
      v31 = ((char *)v14 - (char *)v13) >> 1;
      memmove(v29, v13, 2LL * (unsigned int)v31);
    }
    else
    {
      LODWORD(v31) = 0;
    }
    v32 = &v30[(unsigned int)v31];
    memmove(v32, String1.Buffer, String1.Length);
    v33 = (char *)&v32[(unsigned __int64)String1.Length >> 1];
    *(_WORD *)v33 = 61;
    v34 = v33 + 2;
    memmove(v34, v4->Buffer, v4->Length);
    v35 = (unsigned __int64)v4->Length >> 1;
    *(_WORD *)&v34[2 * v35] = 0;
    if ( v14 )
      memmove(&v34[2 * v35 + 2], v14, 2 * (unsigned int)(v11 - v14));
    *v20 = v30;
    v36 = GetProcessHeap();
    HeapFree(v36, 0, v13);
    return 0LL;
  }
  return 14LL;
}
