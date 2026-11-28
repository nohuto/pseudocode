/*
 * XREFs of DestroyInterfaceList @ 0x1C0029658
 * Callers:
 *     BuildInterfaceList @ 0x1C00288EC (BuildInterfaceList.c)
 *     CdcCallback @ 0x1C0029190 (CdcCallback.c)
 *     DestroyInterfaceList @ 0x1C0029658 (DestroyInterfaceList.c)
 * Callees:
 *     DestroyInterfaceList @ 0x1C0029658 (DestroyInterfaceList.c)
 */

void __fastcall DestroyInterfaceList(_QWORD **a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == a1 )
      break;
    if ( (_QWORD **)v2[1] != a1 || (v3 = (_QWORD *)*v2, *(_QWORD **)(*v2 + 8LL) != v2) )
      __fastfail(3u);
    *a1 = v3;
    v3[1] = a1;
    DestroyInterfaceList(v2 + 2);
    ExFreePoolWithTag(v2, 0);
  }
}
