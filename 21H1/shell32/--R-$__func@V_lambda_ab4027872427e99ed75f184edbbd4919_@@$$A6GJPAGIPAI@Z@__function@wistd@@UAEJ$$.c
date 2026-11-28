/*
 * XREFs of ??R?$__func@V_lambda_ab4027872427e99ed75f184edbbd4919_@@$$A6GJPAGIPAI@Z@__function@wistd@@UAEJ$$QAPAG$$QAI$$QAPAI@Z @ 0x69985CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_ab4027872427e99ed75f184edbbd4919_@@QBEJPAGIPAI@Z @ 0x69985B4D (--R_lambda_ab4027872427e99ed75f184edbbd4919_@@QBEJPAGIPAI@Z.c)
 */

int __thiscall wistd::__function::__func<_lambda_ab4027872427e99ed75f184edbbd4919_,long __stdcall (unsigned short *,unsigned int,unsigned int *)>::operator()(
        _DWORD **this,
        _DWORD *a2,
        int *a3,
        unsigned int **a4)
{
  uintptr_t v5; // [esp-Ch] [ebp-10h]

  HIDWORD(v5) = *a3;
  LODWORD(v5) = *a2;
  return _lambda_ab4027872427e99ed75f184edbbd4919_::operator()(this + 1, *a3, v5, *a4);
}
