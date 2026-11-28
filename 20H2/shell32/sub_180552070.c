/*
 * XREFs of sub_180552070 @ 0x180552070
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C32D0 @ 0x1800C32D0 (sub_1800C32D0.c)
 *     sub_1800C69A0 @ 0x1800C69A0 (sub_1800C69A0.c)
 *     SHHandleUpdateImage @ 0x180281560 (SHHandleUpdateImage.c)
 *     sub_18053EC34 @ 0x18053EC34 (sub_18053EC34.c)
 *     sub_180552EA0 @ 0x180552EA0 (sub_180552EA0.c)
 */

__int64 __fastcall sub_180552070(__int64 a1, __int64 a2, int a3, __int64 a4, LPCITEMIDLIST pidlExtra)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v8; // esi
  int updated; // edi

  v5 = *(_QWORD *)(a1 - 232);
  v6 = a1 - 272;
  v8 = -2147467259;
  if ( v5 )
    ++*(_DWORD *)(v5 + 64);
  if ( a3 == 0x8000 )
  {
    v8 = 0;
    if ( !a4 )
    {
LABEL_11:
      sub_180552EA0(v6);
      goto LABEL_12;
    }
    updated = *(_DWORD *)(a4 + 2);
    IEInvalidateImageList_IeframeProxy(a1);
    if ( pidlExtra )
    {
      updated = SHHandleUpdateImage(pidlExtra);
      if ( updated == -1 )
      {
        v8 = -2147467259;
        goto LABEL_12;
      }
    }
    else if ( updated == -1 )
    {
LABEL_10:
      sub_1800C69A0(v6, -1, 1);
      goto LABEL_11;
    }
    if ( !(unsigned int)sub_18053EC34(*(HWND *)(a1 - 256), updated) )
      goto LABEL_12;
    goto LABEL_10;
  }
LABEL_12:
  sub_1800C32D0(v6);
  return v8;
}
