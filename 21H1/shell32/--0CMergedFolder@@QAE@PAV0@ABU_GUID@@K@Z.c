/*
 * XREFs of ??0CMergedFolder@@QAE@PAV0@ABU_GUID@@K@Z @ 0x69B5DCDB
 * Callers:
 *     ??0CCDBurnFolder@@QAE@PAV0@@Z @ 0x69B5DBFC (--0CCDBurnFolder@@QAE@PAV0@@Z.c)
 *     ?_Create@CMergedFolder@@MAEJPAPAV1@@Z @ 0x69B66380 (-_Create@CMergedFolder@@MAEJPAPAV1@@Z.c)
 *     _CMergedFolder_CreateInstance@12 @ 0x69B68110 (_CMergedFolder_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

CMergedFolder *__thiscall CMergedFolder::CMergedFolder(
        CMergedFolder *this,
        struct CMergedFolder *a2,
        const struct _GUID *a3,
        unsigned int a4)
{
  int v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-Ch]
  const struct _GUID *v8; // [esp+4h] [ebp-8h]

  *((_DWORD *)this + 13) = -1;
  *(_DWORD *)this = &CMergedFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 1) = &CMergedFolder::`vftable'{for `IStorage'};
  *((_DWORD *)this + 2) = &CMergedFolder::`vftable'{for `IAugmentedShellFolder'};
  *((_DWORD *)this + 3) = &CMergedFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 4) = &CMergedFolder::`vftable'{for `IFolderType'};
  *((_DWORD *)this + 5) = &CMergedFolder::`vftable'{for `IShellService'};
  *((_DWORD *)this + 6) = &CMergedFolder::`vftable'{for `ITranslateShellChangeNotify'};
  *((_DWORD *)this + 7) = &CMergedFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_DWORD *)this + 8) = &CMergedFolder::`vftable'{for `ILocalizableItemParent'};
  *((_DWORD *)this + 9) = &CMergedFolder::`vftable'{for `IAliasedNamespace'};
  *((_DWORD *)this + 10) = 1;
  *(struct _GUID *)((char *)this + 60) = *a3;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 20) = a2;
  *((_DWORD *)this + 24) = a4;
  if ( a2 )
  {
    (*(void (__thiscall **)(_DWORD, struct CMergedFolder *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
    v5 = *((_DWORD *)this + 20);
    *((_DWORD *)this + 23) = *(_DWORD *)(v5 + 92);
    *((_DWORD *)this + 24) = *(_DWORD *)(v5 + 96);
  }
  else
  {
    *((_DWORD *)this + 23) = IsEqualGUID(v7, v8);
  }
  return this;
}
