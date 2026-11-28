/*
 * XREFs of ?AllocServerName@@YAPEAGPEAU_UNICODE_STRING@@@Z @ 0x140040484
 * Callers:
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140040DC0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 * Callees:
 *     memcpy_0 @ 0x140006136 (memcpy_0.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 */

unsigned __int16 *__fastcall AllocServerName(struct _UNICODE_STRING *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx

  v2 = WLAlloc(a1->Length + 6LL);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 6029404;
    memcpy_0(v2 + 1, a1->Buffer, a1->Length);
    *((_WORD *)v3 + ((unsigned __int64)a1->Length >> 1) + 2) = 0;
  }
  return (unsigned __int16 *)v3;
}
