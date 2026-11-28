/*
 * XREFs of ??1?$CAtlArray@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAA@XZ @ 0x1801E4FD4
 * Callers:
 *     _GetSlateATList_::_1_::dtor$1 @ 0x180259B3F (_GetSlateATList_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAtlArray<unsigned short *,ATL::CElementTraits<unsigned short *>>::~CAtlArray<unsigned short *,ATL::CElementTraits<unsigned short *>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    free(v1);
}
