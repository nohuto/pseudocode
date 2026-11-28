/*
 * XREFs of sub_18027FB60 @ 0x18027FB60
 * Callers:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x180046000 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_18004D080 @ 0x18004D080 (sub_18004D080.c)
 *     sub_1800A34A0 @ 0x1800A34A0 (sub_1800A34A0.c)
 *     sub_18027E720 @ 0x18027E720 (sub_18027E720.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027DB44 @ 0x18027DB44 (sub_18027DB44.c)
 *     sub_18027DBCC @ 0x18027DBCC (sub_18027DBCC.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

__int64 __fastcall sub_18027FB60(__int64 a1)
{
  int *v1; // rdi
  __int64 v3; // rcx
  int v4; // esi
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (int *)(a1 + 136);
  if ( *(_DWORD *)(a1 + 136) == -1 )
    sub_180524954(a1);
  if ( *(_BYTE *)(a1 + 148) )
  {
    *(_BYTE *)(a1 + 140) = 1;
    v3 = *(_QWORD *)(a1 + 2280);
    if ( !v3 )
    {
      sub_18001D3AC((__int64 *)(a1 + 2280));
      v4 = SHCORE_189(&unk_18062DF10, a1 + 2280);
      if ( v4 < 0 )
      {
        v5 = 4558;
LABEL_7:
        sub_18006CA9C(
          (int)retaddr,
          v5,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
          v4);
        return (unsigned int)v4;
      }
      v3 = *(_QWORD *)(a1 + 2280);
    }
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v3 + 40LL))(
           v3,
           *(_QWORD *)(a1 + 160),
           (a1 + 16) & -(__int64)(a1 != 32));
    if ( v4 < 0 )
    {
      v5 = 4564;
      goto LABEL_7;
    }
    if ( v4 )
    {
      sub_18027DB44(v1);
    }
    else
    {
      *(_BYTE *)(a1 + 140) = 0;
      sub_18027DBCC(v1);
    }
  }
  return 0LL;
}
