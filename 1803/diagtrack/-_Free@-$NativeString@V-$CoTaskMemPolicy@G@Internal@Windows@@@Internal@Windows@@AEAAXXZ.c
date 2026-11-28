/*
 * XREFs of ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801F69D0
 * Callers:
 *     ?TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z @ 0x1801F6810 (-TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
}
