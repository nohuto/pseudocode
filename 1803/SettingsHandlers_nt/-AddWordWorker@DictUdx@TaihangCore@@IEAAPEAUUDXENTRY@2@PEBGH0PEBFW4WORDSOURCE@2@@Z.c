/*
 * XREFs of ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBGH0PEBFW4WORDSOURCE@2@@Z @ 0x1802542E4
 * Callers:
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x180254484 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     ?Find@DictUdx@TaihangCore@@QEAAPEAUUDXENTRY@2@PEBGH0PEBF@Z @ 0x180254A14 (-Find@DictUdx@TaihangCore@@QEAAPEAUUDXENTRY@2@PEBGH0PEBF@Z.c)
 *     TaihangCore::GetMetaIndex @ 0x180254B80 (TaihangCore--GetMetaIndex.c)
 *     ?RemoveNruEntry@DictUdx@TaihangCore@@IEAA_NXZ @ 0x1802554B0 (-RemoveNruEntry@DictUdx@TaihangCore@@IEAA_NXZ.c)
 *     TaihangCore::UdxInitEntry @ 0x18025594C (TaihangCore--UdxInitEntry.c)
 */

struct TaihangCore::UDXENTRY *__fastcall TaihangCore::DictUdx::AddWordWorker(
        TaihangCore::DictUdx *a1,
        const unsigned __int16 *a2,
        int a3,
        const unsigned __int16 *a4,
        __int16 *a5)
{
  struct TaihangCore::UDXENTRY *v9; // rax
  struct TaihangCore::UDXENTRY *v10; // rbx
  unsigned __int64 v11; // rdx
  struct TaihangCore::UDXENTRY *result; // rax
  __int64 v13; // rsi
  __int64 v14; // rdx
  unsigned int v15; // ebx
  int MetaIndex; // eax
  __int64 v17; // r14
  _DWORD *v18; // rax
  __int64 v19; // rcx
  size_t v20; // rbx
  char *v21; // rbp
  _FILETIME FileTime; // [rsp+30h] [rbp-68h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-60h] BYREF

  FileTime = (_FILETIME)a5;
  v9 = TaihangCore::DictUdx::Find(a1, a2, a3, a4, a5);
  v10 = v9;
  if ( v9 )
  {
    if ( *((_BYTE *)v9 + 11) == 0xAA )
    {
      *((_BYTE *)v9 + 8) = 0;
    }
    else if ( *((_BYTE *)v9 + 8) == 1 )
    {
      *((_BYTE *)v9 + 8) = 3;
    }
    *((_BYTE *)v9 + 9) = 4;
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
      v11 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
    else
      LODWORD(v11) = 0;
    *(_DWORD *)v10 = v11;
    *((_BYTE *)v10 + 11) = 90;
  }
  else
  {
    if ( *(_DWORD *)(*((_QWORD *)a1 + 1) + 12LL) >= 0x4E20u && !TaihangCore::DictUdx::RemoveNruEntry(a1) )
      return 0LL;
    v13 = *((_QWORD *)a1 + 1);
    if ( *(_DWORD *)(v13 + 12) >= 0x4E20u )
      return 0LL;
    v14 = (unsigned int)a3;
    if ( a3 > 2 )
      v14 = 2LL;
    v15 = 0;
    MetaIndex = TaihangCore::GetMetaIndex(a2, v14);
    v17 = MetaIndex;
    if ( MetaIndex > 0 )
    {
      v18 = (_DWORD *)(v13 + 1024);
      v19 = v17;
      do
      {
        v15 += *v18++;
        --v19;
      }
      while ( v19 );
    }
    v20 = 60LL * v15;
    v21 = (char *)(v13 - 60LL * *(unsigned int *)(v13 + 12) + 1209156);
    memmove_0(v21, (const void *)(v13 - 60LL * *(unsigned int *)(v13 + 12) + 1209216), v20);
    v10 = (struct TaihangCore::UDXENTRY *)&v21[v20];
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))TaihangCore::UdxInitEntry)(
      v10,
      a2,
      (unsigned int)a3,
      a4,
      FileTime);
    ++*(_DWORD *)(v13 + 4 * v17 + 1024);
    ++*(_DWORD *)(*((_QWORD *)a1 + 1) + 12LL);
  }
  result = v10;
  *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL) = 0;
  return result;
}
