/*
 * XREFs of ?Create_LinkPropData@@YAPEAULINKPROP_DATA@@XZ @ 0x180464860
 * Callers:
 *     AddLinkPage @ 0x180466710 (AddLinkPage.c)
 * Callees:
 *     <none>
 */

struct LINKPROP_DATA *Create_LinkPropData(void)
{
  _QWORD *v0; // rax
  _QWORD *v1; // rbx

  v0 = LocalAlloc(0x40u, 0x460uLL);
  v1 = v0;
  if ( v0 )
  {
    *(_DWORD *)v0 = 1;
    v0[7] = CreateEventW(0LL, 1, 0, 0LL);
  }
  return (struct LINKPROP_DATA *)v1;
}
