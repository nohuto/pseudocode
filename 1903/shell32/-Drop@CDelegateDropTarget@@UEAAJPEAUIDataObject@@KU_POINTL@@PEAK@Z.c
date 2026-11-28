/*
 * XREFs of ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18053B6E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1801C47A4 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     DAD_DragLeave @ 0x18022E690 (DAD_DragLeave.c)
 */

__int64 __fastcall CDelegateDropTarget::Drop(
        CDelegateDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int *v9; // rbp
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  *((_QWORD *)this + 2) = a2;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 3);
  if ( v8 )
  {
    *((_QWORD *)this + 3) = 0LL;
    DAD_DragLeave();
    v9 = a5;
    if ( (*(unsigned int (__fastcall **)(CDelegateDropTarget *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, unsigned int *, struct _POINTL, unsigned int *))(*(_QWORD *)this + 80LL))(
           this,
           v8,
           *((_QWORD *)this + 2),
           &v11,
           a4,
           a5) == 1 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[5])(v8);
    }
    else if ( (int)EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
                     *((EdpHelpers **)this + 4),
                     v8,
                     *((struct IDataObject **)this + 2),
                     0LL) >= 0 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, _QWORD, struct _POINTL, unsigned int *))(*v8)[6])(
        v8,
        *((_QWORD *)this + 2),
        v11,
        a4,
        v9);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
  }
  else
  {
    *a5 = 0;
  }
  (*(void (__fastcall **)(CDelegateDropTarget *))(*(_QWORD *)this + 40LL))(this);
  return 0LL;
}
