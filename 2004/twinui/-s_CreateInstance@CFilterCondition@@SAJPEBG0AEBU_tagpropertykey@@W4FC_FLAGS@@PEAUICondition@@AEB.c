/*
 * XREFs of ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18030B5D4
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1803059A4 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803077E0 (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001DD10 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     DllAddRef @ 0x18006C068 (DllAddRef.c)
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x180307230 (-Release@CFilterCondition@@UEAAKXZ.c)
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x18030A2EC (-_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z.c)
 */

__int64 __fastcall CFilterCondition::s_CreateInstance(
        const OLECHAR *a1,
        const OLECHAR *a2,
        __int64 a3,
        int a4,
        __int64 (__fastcall ***a5)(_QWORD, GUID *, __int64),
        IID *riid,
        void **ppv)
{
  int v10; // esi
  HANDLE ProcessHeap; // rax
  char *v12; // rax
  __int64 v13; // r9
  _DWORD *v14; // rdi

  v10 = -2147024882;
  *ppv = 0LL;
  ProcessHeap = GetProcessHeap();
  v12 = (char *)HeapAlloc(ProcessHeap, 8u, 0x50uLL);
  v14 = v12;
  if ( v12 )
  {
    ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(v12 + 8));
    v14[4] = 1;
    *(_QWORD *)v14 = &CFilterCondition::`vftable'{for `IFilterCondition'};
    *((_QWORD *)v14 + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
    *((_QWORD *)v14 + 9) = 0LL;
    DllAddRef();
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    if ( a1 && a5 )
      v10 = CFilterCondition::_Initialize((__int64)v14, a1, a2, v13, a4, a5);
    else
      v10 = 0;
    if ( v10 >= 0 )
      v10 = QISearch(v14, &`CFilterCondition::QueryInterface'::`2'::qit, riid, ppv);
    CFilterCondition::Release((CFilterCondition *)v14);
  }
  return (unsigned int)v10;
}
