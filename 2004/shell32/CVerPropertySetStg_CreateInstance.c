/*
 * XREFs of CVerPropertySetStg_CreateInstance @ 0x180057FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??_GCVersionPropertyStore@@AEAAPEAXI@Z @ 0x1803D82CC (--_GCVersionPropertyStore@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CVerPropertySetStg_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (volatile signed __int32 *)operator new(0x240uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *(_QWORD *)v6 = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
    *((_QWORD *)v6 + 1) = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)v6 + 2) = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    *((_QWORD *)v6 + 3) = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch((void *)v7, &stru_18058C0E0, a2, a3);
    if ( _InterlockedExchangeAdd(v7 + 8, 0xFFFFFFFF) == 1 )
      CVersionPropertyStore::`scalar deleting destructor'((CVersionPropertyStore *)v7, 1u);
  }
  return v5;
}
