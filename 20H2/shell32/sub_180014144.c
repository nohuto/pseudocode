/*
 * XREFs of sub_180014144 @ 0x180014144
 * Callers:
 *     sub_180013FB0 @ 0x180013FB0 (sub_180013FB0.c)
 * Callees:
 *     sub_1800141E0 @ 0x1800141E0 (sub_1800141E0.c)
 *     sub_18001479C @ 0x18001479C (sub_18001479C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180014144(__int64 *a1, unsigned int a2)
{
  unsigned int v3; // esi
  unsigned int v4; // eax
  unsigned int v5; // edi
  __int64 v7; // rax
  __int64 v8; // rax

  v3 = 1;
  v4 = sub_1800141E0(a2);
  v5 = 256;
  if ( v4 < 0x100 )
    v5 = v4;
  if ( v5 != *((_DWORD *)a1 + 24) )
  {
    DeleteObject((HGDIOBJ)a1[10]);
    v7 = *a1;
    v3 = 0;
    a1[10] = 0LL;
    *((_DWORD *)a1 + 24) = v5;
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v7 + 48))(a1, v5);
    a1[10] = v8;
    if ( v8 )
    {
      *(_OWORD *)((char *)a1 + 60) = *(_OWORD *)(a1[6] + 16LL * (unsigned int)sub_18001479C(v5));
    }
    else
    {
      v3 = -2147467259;
      *(_OWORD *)((char *)a1 + 60) = 0LL;
    }
  }
  return v3;
}
