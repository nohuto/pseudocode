/*
 * XREFs of sub_1802A7730 @ 0x1802A7730
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7A38 @ 0x1802A7A38 (sub_1802A7A38.c)
 */

__int64 __fastcall sub_1802A7730(__int64 a1, IStream *a2, const IID *a3, void **a4)
{
  HRESULT v8; // ebx
  int v9; // edi
  LPVOID ppv; // [rsp+20h] [rbp-58h] BYREF
  unsigned int pv; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  pv = 0;
  v8 = IStream_Read(a2, &pv, 4u);
  if ( v8 >= 0 )
  {
    v9 = 0;
    if ( pv )
    {
      while ( 1 )
      {
        ppv = 0LL;
        v8 = CoUnmarshalInterface(a2, &stru_18060E7C8, &ppv);
        if ( v8 < 0 )
          break;
        v8 = sub_1802A7A38(a1 - 8, ppv);
        if ( v8 < 0 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          goto LABEL_8;
        }
        if ( ++v9 >= pv )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      if ( v8 >= 0 )
        return (unsigned int)QISearch((void *)(a1 - 8), &stru_1805AD230, a3, a4);
    }
  }
  return (unsigned int)v8;
}
