/*
 * XREFs of ?StrFromMap@CRegObject@ATL@@QEAAPEBGPEAG@Z @ 0x1800AD9D8
 * Callers:
 *     ?PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z @ 0x1800ABEC8 (-PreProcessBuffer@CRegParser@ATL@@QEAAJPEAGPEAPEAG@Z.c)
 * Callees:
 *     ?GetValueAt@?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEBAAEAPEAGH@Z @ 0x1800AB98C (-GetValueAt@-$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEBAAEAPEAGH@Z.c)
 */

const unsigned __int16 *__fastcall ATL::CRegObject::StrFromMap(ATL::CRegObject *this, const WCHAR *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  char *v4; // rsi
  unsigned int v5; // r8d
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // r14

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v4 = (char *)this + 8;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v6 = 0LL;
  v7 = 0;
  if ( *((int *)v4 + 4) <= 0 )
  {
LABEL_5:
    v7 = -1;
  }
  else
  {
    v8 = 0LL;
    while ( lstrcmpiW(*(LPCWSTR *)(v8 + *(_QWORD *)v4), a2) )
    {
      ++v7;
      v8 += 8LL;
      if ( v7 >= *((_DWORD *)v4 + 4) )
        goto LABEL_5;
    }
  }
  if ( v7 != -1 )
    v6 = *(_QWORD *)ATL::CSimpleMap<unsigned short *,unsigned short *,ATL::CExpansionVectorEqualHelper>::GetValueAt(
                      (__int64)v4,
                      v7,
                      v5);
  LeaveCriticalSection(v2);
  return (const unsigned __int16 *)v6;
}
