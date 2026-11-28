/*
 * XREFs of sub_18035D160 @ 0x18035D160
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BCC94 @ 0x1801BCC94 (sub_1801BCC94.c)
 *     sub_18035D890 @ 0x18035D890 (sub_18035D890.c)
 *     sub_18035DA5C @ 0x18035DA5C (sub_18035DA5C.c)
 */

__int64 __fastcall sub_18035D160(__int64 a1)
{
  __int64 v1; // rbp
  int v2; // ebx
  unsigned int v3; // edi
  unsigned int v4; // esi
  __int64 v5; // r8
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  v1 = a1 - 16;
  v2 = -2147418113;
  v3 = 0;
  v4 = sub_18035D890(a1 - 16);
  if ( v4 )
  {
    do
    {
      v2 = sub_1801BCC94(v1, v3, v5, &punk);
      if ( v2 >= 0 )
      {
        v2 = SHGetIDListFromObject(punk, &ppidl);
        if ( v2 >= 0 )
        {
          sub_18035DA5C(ppidl);
          CoTaskMemFree(ppidl);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ++v3;
    }
    while ( v3 < v4 );
  }
  return (unsigned int)v2;
}
