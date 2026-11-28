/*
 * XREFs of ?Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z @ 0x180254680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     TaihangCore::GetMappedFuzzyChar @ 0x180254B54 (TaihangCore--GetMappedFuzzyChar.c)
 *     TaihangCore::GetMetaIndex @ 0x180254B80 (TaihangCore--GetMetaIndex.c)
 *     ?IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ @ 0x180254E00 (-IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ.c)
 */

bool __fastcall TaihangCore::DictUdx::Begin(
        TaihangCore::DictUdx *this,
        struct TaihangCore::DictIterator *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  unsigned int v4; // ebx
  int v7; // r8d
  unsigned __int16 *v8; // r9
  int v9; // edx
  __int64 v10; // r9
  unsigned int v11; // r8d
  __int64 v12; // r14
  __int64 v13; // r9
  int MetaIndex; // eax
  __int64 v15; // rcx
  _DWORD *v16; // rax

  v4 = 0;
  if ( *((_QWORD *)this + 1) && TaihangCore::DictUdx::IsDataValid(this) && (v7 & 0xFFFFFFFD) == 0 )
  {
    if ( !v7 )
    {
      if ( !v8 )
      {
        *((_WORD *)a2 + 81) = 1;
        *((_QWORD *)a2 + 2) = *((_QWORD *)this + 1) - 60LL * *(unsigned int *)(*((_QWORD *)this + 1) + 12LL) + 1209164;
        LOWORD(v9) = *(_WORD *)(*((_QWORD *)this + 1) + 12LL);
LABEL_15:
        *((_DWORD *)a2 + 10) = (__int16)v9;
        return (*(__int64 (__fastcall **)(TaihangCore::DictUdx *, struct TaihangCore::DictIterator *))(*(_QWORD *)this + 24LL))(
                 this,
                 a2);
      }
LABEL_8:
      *(_DWORD *)a2 = 8;
      *((_DWORD *)a2 + 1) = 1;
      *((_WORD *)a2 + 81) = 0;
      *((_DWORD *)a2 + 6) = 0;
      *((_WORD *)a2 + 58) = (unsigned __int8)TaihangCore::GetMappedFuzzyChar(*v8);
      *((_WORD *)a2 + 59) = (unsigned __int8)TaihangCore::GetMappedFuzzyChar(*(unsigned __int16 *)(v10 + 2));
      *((_QWORD *)a2 + 2) = 0LL;
      v12 = *((_QWORD *)this + 1);
      MetaIndex = TaihangCore::GetMetaIndex(v13, v11);
      v15 = MetaIndex;
      v9 = *(_DWORD *)(v12 + 4LL * MetaIndex + 1024);
      if ( v9 )
      {
        if ( MetaIndex > 0 )
        {
          v16 = (_DWORD *)(v12 + 1024);
          do
          {
            v4 += *v16++;
            --v15;
          }
          while ( v15 );
        }
        *((_QWORD *)a2 + 2) = 60 * (v4 - (unsigned __int64)*(unsigned int *)(v12 + 12)) + v12 + 1209164;
      }
      if ( v9 >= 4096 )
        LOWORD(v9) = 4096;
      goto LABEL_15;
    }
    if ( v8 )
      goto LABEL_8;
  }
  return 0;
}
