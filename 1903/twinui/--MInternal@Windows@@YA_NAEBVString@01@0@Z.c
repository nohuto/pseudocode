/*
 * XREFs of ??MInternal@Windows@@YA_NAEBVString@01@0@Z @ 0x18017F0D4
 * Callers:
 *     ??$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$QEAV123@@Z @ 0x18017E0E8 (--$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$Q.c)
 *     ??$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017E204 (--$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017E2E8 (--$_Med3@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0@Z @ 0x18017E614 (--$_Unguarded_partition@PEAVString@Internal@Windows@@@std@@YA-AU-$pair@PEAVString@Internal@Windo.c)
 *     ??$binary_search@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@std@@VString@Internal@Windows@@@std@@YA_NV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@0@0AEBVString@Internal@Windows@@@Z @ 0x18017E9A8 (--$binary_search@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VString@Internal@Wind.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::operator<(
        const Windows::Internal::String *left,
        const Windows::Internal::String *right)
{
  HSTRING__ *hstring; // rdx
  HSTRING__ *v3; // rcx
  int result; // [rsp+30h] [rbp+8h] BYREF

  hstring = right->_hstring;
  v3 = left->_hstring;
  result = 0;
  WindowsCompareStringOrdinal(v3, hstring, &result);
  return result == -1;
}
