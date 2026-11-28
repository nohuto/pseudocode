/*
 * XREFs of ?s_IsPointerIdTouch@CDragVisual@@CA_NI@Z @ 0x18045BCA4
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045B670 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CDragVisual::s_IsPointerIdTouch(UINT32 pointerId)
{
  BOOL v1; // eax
  char v2; // cl
  unsigned int pointerType; // [rsp+38h] [rbp+10h] BYREF

  v1 = GetPointerType(pointerId, &pointerType);
  v2 = 0;
  if ( v1 )
    return pointerType == 2;
  return v2;
}
