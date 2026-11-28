/*
 * XREFs of sub_180028A98 @ 0x180028A98
 * Callers:
 *     sub_1800288B0 @ 0x1800288B0 (sub_1800288B0.c)
 *     sub_180028980 @ 0x180028980 (sub_180028980.c)
 *     sub_1801C9E60 @ 0x1801C9E60 (sub_1801C9E60.c)
 *     sub_18033B430 @ 0x18033B430 (sub_18033B430.c)
 *     sub_18035E840 @ 0x18035E840 (sub_18035E840.c)
 *     sub_180409900 @ 0x180409900 (sub_180409900.c)
 *     sub_18040A308 @ 0x18040A308 (sub_18040A308.c)
 *     sub_18040BD68 @ 0x18040BD68 (sub_18040BD68.c)
 *     sub_18040F824 @ 0x18040F824 (sub_18040F824.c)
 *     sub_180411130 @ 0x180411130 (sub_180411130.c)
 *     sub_180411670 @ 0x180411670 (sub_180411670.c)
 *     sub_1804117A0 @ 0x1804117A0 (sub_1804117A0.c)
 *     sub_1804125A0 @ 0x1804125A0 (sub_1804125A0.c)
 *     sub_180424E40 @ 0x180424E40 (sub_180424E40.c)
 *     sub_180434288 @ 0x180434288 (sub_180434288.c)
 *     sub_18045CE70 @ 0x18045CE70 (sub_18045CE70.c)
 *     sub_18045DF2C @ 0x18045DF2C (sub_18045DF2C.c)
 *     sub_1804667B4 @ 0x1804667B4 (sub_1804667B4.c)
 *     sub_180470320 @ 0x180470320 (sub_180470320.c)
 *     sub_18047C6C4 @ 0x18047C6C4 (sub_18047C6C4.c)
 *     sub_18049FAE4 @ 0x18049FAE4 (sub_18049FAE4.c)
 *     sub_1804A3068 @ 0x1804A3068 (sub_1804A3068.c)
 *     sub_1804FFB54 @ 0x1804FFB54 (sub_1804FFB54.c)
 *     sub_180500598 @ 0x180500598 (sub_180500598.c)
 *     sub_180509990 @ 0x180509990 (sub_180509990.c)
 *     sub_180519EAC @ 0x180519EAC (sub_180519EAC.c)
 *     sub_180520EB8 @ 0x180520EB8 (sub_180520EB8.c)
 *     sub_180553ECC @ 0x180553ECC (sub_180553ECC.c)
 *     sub_180581CEC @ 0x180581CEC (sub_180581CEC.c)
 * Callees:
 *     sub_180010CE0 @ 0x180010CE0 (sub_180010CE0.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_180028B48 @ 0x180028B48 (sub_180028B48.c)
 *     sub_1800D52AC @ 0x1800D52AC (sub_1800D52AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_180028A98(__int64 *a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // rbx
  int v12; // edi
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = sub_1801119B0(48LL, &unk_1806D9678);
  if ( v8 )
  {
    v9 = sub_1800D52AC(v8);
    v14 = 0LL;
    sub_180010CE0(&v14, v9);
    v10 = *a4;
    v11 = v14;
    v12 = sub_180028B48(v14, a2, *a3, v10);
    if ( v12 >= 0 )
    {
      sub_180021C14(&v14);
      v12 = 0;
      *a1 = v11;
    }
    sub_18001DEC0(&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
