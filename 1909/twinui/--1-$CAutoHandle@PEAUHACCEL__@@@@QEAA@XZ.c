/*
 * XREFs of ??1?$CAutoHandle@PEAUHACCEL__@@@@QEAA@XZ @ 0x180333FA4
 * Callers:
 *     _CPickerController::CPickerController_::_1_::dtor$27 @ 0x180342AD7 (_CPickerController--CPickerController_--_1_--dtor$27.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HACCEL__ *>::~CAutoHandle<HACCEL__ *>(HACCEL *a1)
{
  HACCEL v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DestroyAcceleratorTable(v1);
  return (int)v1;
}
