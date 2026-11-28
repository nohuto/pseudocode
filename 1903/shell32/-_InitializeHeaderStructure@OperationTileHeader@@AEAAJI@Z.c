/*
 * XREFs of ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z @ 0x180441970
 * Callers:
 *     ?_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AEAAJ_KW4OPERATION_TYPE@@_N22PEA_N@Z @ 0x180441CB4 (-_ReInitializeHeaderStructureIfNeeded@OperationTileHeader@@AEAAJ_KW4OPERATION_TYPE@@_N22PEA_N@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015FCC (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z @ 0x180441B60 (-_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z.c)
 */

__int64 __fastcall OperationTileHeader::_InitializeHeaderStructure(OperationTileHeader *this, unsigned int a2)
{
  unsigned __int16 v4; // r8
  int v5; // eax
  wchar_t *v6; // rbx
  int v7; // ebp
  void **v8; // rdi
  __int64 v9; // rsi
  wchar_t *v10; // r14
  wchar_t *v11; // rax
  unsigned __int64 v12; // rsi
  wchar_t *v13; // r15
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r12
  int v17; // r9d
  const unsigned __int16 *v18; // rdx
  wchar_t *v19; // rdx
  bool *v21; // [rsp+20h] [rbp-38h]
  wchar_t *Str; // [rsp+70h] [rbp+18h] BYREF

  Str = 0LL;
  CoTaskMemFree(0LL);
  v5 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         a2,
         v4,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
         v21,
         (char *)&Str);
  v6 = Str;
  v7 = v5;
  if ( v5 < 0 )
    goto LABEL_25;
  v8 = (void **)((char *)this + 256);
  v9 = 5LL;
  do
  {
    *((_DWORD *)v8 - 2) = 0;
    CZeroInitNew::operator delete(*v8);
    *v8 = 0LL;
    v8 += 2;
    --v9;
  }
  while ( v9 );
  v10 = wcsstr(v6, L"<src>");
  v11 = wcsstr(v6, L"<dst>");
  v12 = -1LL;
  v13 = v11;
  if ( v10 )
    v14 = v10 - v6;
  else
    v14 = -1LL;
  if ( v11 )
    v15 = v11 - v6;
  else
    v15 = -1LL;
  LOBYTE(Str) = 0;
  v16 = v14;
  v17 = 0;
  if ( v14 >= v15 )
    v16 = v15;
  v18 = v6;
  if ( !v10 && !v13 )
    goto LABEL_23;
  v7 = OperationTileHeader::_InitializeTextOrCountHeaderPart(this, v6, v16, 0, (bool *)&Str);
  if ( v7 < 0 )
    goto LABEL_25;
  v19 = v10;
  v17 = 2;
  *((_DWORD *)this + 66) = (v14 != v16) + 3;
  if ( v14 != v16 )
    v19 = v13;
  v18 = v19 + 5;
  if ( !v10 || !v13 )
    goto LABEL_23;
  if ( v14 == v16 )
    v10 = v13;
  v7 = OperationTileHeader::_InitializeTextOrCountHeaderPart(this, v18, v10 - v18, 2, (bool *)&Str);
  if ( v7 >= 0 )
  {
    v18 = v10 + 5;
    v17 = 4;
    *((_DWORD *)this + 74) = 4 - (v16 != v14);
    do
LABEL_23:
      ++v12;
    while ( v18[v12] );
    v7 = OperationTileHeader::_InitializeTextOrCountHeaderPart(this, v18, v12, v17, (bool *)&Str);
  }
LABEL_25:
  CoTaskMemFree(v6);
  return (unsigned int)v7;
}
