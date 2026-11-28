/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___ @ 0x1801FE724
 * Callers:
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x180204B2C (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x1801F0520 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1801F083C (--1InputDialMenuItem@@QEAA@XZ.c)
 */

const struct InputDialMenuItem **__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___(
        const struct InputDialMenuItem **a1,
        const struct InputDialMenuItem *a2,
        const struct InputDialMenuItem *a3,
        int *a4)
{
  const struct InputDialMenuItem *i; // r14
  void **v8; // rax
  int v9; // esi
  int v10; // ebp
  _BYTE v12[176]; // [rsp+20h] [rbp-C8h] BYREF

  for ( i = a2; i != a3; i = (const struct InputDialMenuItem *)((char *)i + 168) )
  {
    v8 = (void **)InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v12, i);
    v9 = *a4;
    v10 = *(_DWORD *)v8;
    InputDialMenuItem::~InputDialMenuItem(v8);
    if ( v10 == v9 )
      break;
  }
  *a1 = i;
  return a1;
}
